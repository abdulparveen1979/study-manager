/*
 * Smart Study Session Manager
 * A console-based C++ application to manage study sessions
 * 
 * Features:
 * - Add study sessions (subject + minutes)
 * - View all study sessions
 * - Mark sessions as completed
 * - Show total study time
 * - Persistent storage using files
 */

#include <iostream>
#include <vector>
#include <fstream>
#include <string>
#include <iomanip>
#include <algorithm>

using namespace std;

// Structure to represent a study session
struct StudySession {
    string subject;      // Name of the subject
    int minutes;        // Duration in minutes
    bool completed;     // Whether the session is completed
    
    // Constructor to initialize a session
    StudySession(string subj = "", int mins = 0, bool comp = false) {
        subject = subj;
        minutes = mins;
        completed = comp;
    }
};

// Global vector to store all study sessions
vector<StudySession> sessions;

// File name for persistent storage
const string DATA_FILE = "study_sessions.txt";

// Function prototypes
void loadSessionsFromFile();
void saveSessionsToFile();
void displayMenu();
void addSession();
void viewAllSessions();
void markSessionCompleted();
void showTotalStudyTime();
void clearScreen();

/*
 * Main function - Entry point of the program
 */
int main() {
    // Load existing sessions from file when program starts
    loadSessionsFromFile();
    
    int choice;
    
    // Main program loop - runs until user chooses to exit
    do {
        displayMenu();
        cout << "\nEnter your choice: ";
        cin >> choice;
        
        // Clear input buffer to prevent issues with getline
        cin.ignore();
        
        // Process user's choice using switch statement
        switch(choice) {
            case 1:
                addSession();
                break;
            case 2:
                viewAllSessions();
                break;
            case 3:
                markSessionCompleted();
                break;
            case 4:
                showTotalStudyTime();
                break;
            case 5:
                cout << "\nThank you for using Smart Study Session Manager!" << endl;
                cout << "Good luck with your studies!" << endl;
                break;
            default:
                cout << "\nInvalid choice! Please try again." << endl;
        }
        
        // Pause before showing menu again (except when exiting)
        if(choice != 5) {
            cout << "\nPress Enter to continue...";
            cin.get();
        }
        
    } while(choice != 5);
    
    // Save sessions to file before exiting
    saveSessionsToFile();
    
    return 0;
}

/*
 * Load study sessions from a text file
 * This function reads previously saved sessions from the file
 */
void loadSessionsFromFile() {
    ifstream file(DATA_FILE);
    
    // Check if file exists and can be opened
    if(!file.is_open()) {
        // File doesn't exist yet - that's okay for first run
        return;
    }
    
    string subject;
    int minutes;
    bool completed;
    
    // Read sessions from file line by line
    while(file >> subject >> minutes >> completed) {
        // Create a new session and add it to the vector
        sessions.push_back(StudySession(subject, minutes, completed));
    }
    
    file.close();
    cout << "Loaded " << sessions.size() << " session(s) from file." << endl;
}

/*
 * Save study sessions to a text file
 * This function writes all current sessions to the file for persistence
 */
void saveSessionsToFile() {
    ofstream file(DATA_FILE);
    
    // Check if file can be opened for writing
    if(!file.is_open()) {
        cout << "Error: Could not save sessions to file!" << endl;
        return;
    }
    
    // Write each session to the file
    for(size_t i = 0; i < sessions.size(); i++) {
        file << sessions[i].subject << " " 
             << sessions[i].minutes << " " 
             << sessions[i].completed << endl;
    }
    
    file.close();
}

/*
 * Display the main menu to the user
 */
void displayMenu() {
    clearScreen();
    cout << "========================================" << endl;
    cout << "  SMART STUDY SESSION MANAGER" << endl;
    cout << "========================================" << endl;
    cout << "1. Add a study session" << endl;
    cout << "2. View all study sessions" << endl;
    cout << "3. Mark a session as completed" << endl;
    cout << "4. Show total study time" << endl;
    cout << "5. Exit" << endl;
    cout << "========================================" << endl;
}

/*
 * Add a new study session
 * Prompts user for subject name and duration
 */
void addSession() {
    clearScreen();
    cout << "=== ADD STUDY SESSION ===" << endl;
    
    string subject;
    int minutes;
    
    // Get subject name from user
    cout << "Enter subject name: ";
    getline(cin, subject);
    
    // Validate that subject is not empty
    if(subject.empty()) {
        cout << "Error: Subject name cannot be empty!" << endl;
        return;
    }
    
    // Get duration from user
    cout << "Enter study duration (in minutes): ";
    cin >> minutes;
    
    // Validate that minutes is positive
    if(minutes <= 0) {
        cout << "Error: Duration must be greater than 0!" << endl;
        return;
    }
    
    // Create new session and add to vector
    sessions.push_back(StudySession(subject, minutes, false));
    
    // Save to file immediately
    saveSessionsToFile();
    
    cout << "\nStudy session added successfully!" << endl;
    cout << "Subject: " << subject << endl;
    cout << "Duration: " << minutes << " minutes" << endl;
}

/*
 * Display all study sessions in a formatted table
 */
void viewAllSessions() {
    clearScreen();
    cout << "=== ALL STUDY SESSIONS ===" << endl;
    
    // Check if there are any sessions
    if(sessions.empty()) {
        cout << "\nNo study sessions found. Add some sessions first!" << endl;
        return;
    }
    
    // Display header
    cout << "\n" << left << setw(5) << "ID" 
         << setw(25) << "Subject" 
         << setw(15) << "Duration (min)" 
         << setw(15) << "Status" << endl;
    cout << string(60, '-') << endl;
    
    // Display each session
    for(size_t i = 0; i < sessions.size(); i++) {
        cout << left << setw(5) << (i + 1)
             << setw(25) << sessions[i].subject
             << setw(15) << sessions[i].minutes
             << setw(15) << (sessions[i].completed ? "Completed" : "Pending") 
             << endl;
    }
    
    cout << string(60, '-') << endl;
    cout << "\nTotal sessions: " << sessions.size() << endl;
}

/*
 * Mark a study session as completed
 * User selects a session by ID to mark as completed
 */
void markSessionCompleted() {
    clearScreen();
    cout << "=== MARK SESSION AS COMPLETED ===" << endl;
    
    // Check if there are any sessions
    if(sessions.empty()) {
        cout << "\nNo study sessions found. Add some sessions first!" << endl;
        return;
    }
    
    // Show all sessions first
    viewAllSessions();
    
    int sessionId;
    cout << "\nEnter the ID of the session to mark as completed: ";
    cin >> sessionId;
    
    // Validate session ID (convert to 0-based index)
    int index = sessionId - 1;
    
    if(index < 0 || index >= (int)sessions.size()) {
        cout << "Error: Invalid session ID!" << endl;
        return;
    }
    
    // Check if already completed
    if(sessions[index].completed) {
        cout << "This session is already marked as completed!" << endl;
        return;
    }
    
    // Mark as completed
    sessions[index].completed = true;
    
    // Save to file
    saveSessionsToFile();
    
    cout << "\nSession marked as completed!" << endl;
    cout << "Subject: " << sessions[index].subject << endl;
    cout << "Duration: " << sessions[index].minutes << " minutes" << endl;
}

/*
 * Calculate and display total study time
 * Shows both completed and pending study time
 */
void showTotalStudyTime() {
    clearScreen();
    cout << "=== TOTAL STUDY TIME ===" << endl;
    
    // Check if there are any sessions
    if(sessions.empty()) {
        cout << "\nNo study sessions found. Add some sessions first!" << endl;
        return;
    }
    
    int totalMinutes = 0;
    int completedMinutes = 0;
    int pendingMinutes = 0;
    
    // Calculate totals by iterating through all sessions
    for(size_t i = 0; i < sessions.size(); i++) {
        totalMinutes += sessions[i].minutes;
        
        if(sessions[i].completed) {
            completedMinutes += sessions[i].minutes;
        } else {
            pendingMinutes += sessions[i].minutes;
        }
    }
    
    // Convert minutes to hours and minutes for better readability
    int totalHours = totalMinutes / 60;
    int totalMins = totalMinutes % 60;
    
    int completedHours = completedMinutes / 60;
    int completedMins = completedMinutes % 60;
    
    int pendingHours = pendingMinutes / 60;
    int pendingMins = pendingMinutes % 60;
    
    // Display results
    cout << "\n" << string(40, '-') << endl;
    cout << "Total Study Time: " << totalHours << " hours " << totalMins << " minutes" 
         << " (" << totalMinutes << " minutes)" << endl;
    cout << string(40, '-') << endl;
    cout << "Completed: " << completedHours << " hours " << completedMins << " minutes" 
         << " (" << completedMinutes << " minutes)" << endl;
    cout << "Pending: " << pendingHours << " hours " << pendingMins << " minutes" 
         << " (" << pendingMinutes << " minutes)" << endl;
    cout << string(40, '-') << endl;
}

/*
 * Clear the console screen
 * Works on both Windows and Unix-like systems
 */
void clearScreen() {
    #ifdef _WIN32
        system("cls");
    #else
        system("clear");
    #endif
}

