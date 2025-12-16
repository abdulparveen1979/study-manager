# Smart Study Session Manager

A beginner-friendly console-based C++ application to help you manage and track your study sessions effectively.

## 📚 Features

- **Add Study Sessions**: Create new study sessions with subject name and duration (in minutes)
- **View All Sessions**: Display all your study sessions in a formatted table with status
- **Mark as Completed**: Track your progress by marking sessions as completed
- **Total Study Time**: View statistics including total, completed, and pending study time
- **Persistent Storage**: All data is automatically saved to a file and loaded when you restart the program

## 🛠️ Technologies Used

- **C++** (Standard C++11 or later)
- **File I/O** (fstream) for data persistence
- **STL Containers** (vector) for data management
- **Structures** for organizing session data

## 📋 Prerequisites

- A C++ compiler (GCC, Clang, or MSVC)
  - **Windows**: MinGW, Visual Studio, or any C++ compiler
  - **Linux**: `g++` (usually pre-installed)
  - **macOS**: Xcode Command Line Tools

## 🚀 How to Compile and Run

### Windows (using MinGW or MSVC)

```bash
# Compile
g++ study_manager.cpp -o study_manager.exe

# Run
study_manager.exe
```

### Linux/macOS

```bash
# Compile
g++ study_manager.cpp -o study_manager

# Run
./study_manager
```

### Using Visual Studio (Windows)

1. Open Visual Studio
2. Create a new C++ Console Application project
3. Copy the contents of `study_manager.cpp` into your main source file
4. Build and run (F5)

## 📖 How to Use

1. **Start the program**: Run the compiled executable
2. **Choose an option** from the menu:
   - Press `1` to add a new study session
   - Press `2` to view all your sessions
   - Press `3` to mark a session as completed
   - Press `4` to see your total study time statistics
   - Press `5` to exit
3. **Follow the prompts** to enter information
4. **Your data is automatically saved** - it will be there when you restart!

## 📁 Project Structure

```
study-manager/
├── study_manager.cpp    # Main source code
├── study_sessions.txt   # Data file (auto-generated)
├── README.md           # This file
└── .gitignore          # Git ignore file
```

## 💡 Learning Concepts Demonstrated

This project demonstrates the following C++ concepts:

- **Variables & Data Types**: `int`, `string`, `bool`
- **Functions**: Modular code organization
- **Structures**: `StudySession` struct to organize data
- **Vectors**: Dynamic array to store sessions
- **Loops**: `for` and `do-while` loops
- **Conditionals**: `if-else` and `switch` statements
- **File Handling**: Reading from and writing to files using `fstream`
- **Menu-Driven Program**: User-friendly interface

## 📝 Example Usage

```
========================================
  SMART STUDY SESSION MANAGER
========================================
1. Add a study session
2. View all study sessions
3. Mark a session as completed
4. Show total study time
5. Exit
========================================

Enter your choice: 1

=== ADD STUDY SESSION ===
Enter subject name: Mathematics
Enter study duration (in minutes): 60

Study session added successfully!
Subject: Mathematics
Duration: 60 minutes
```

## 🔧 Customization Ideas

- Add date/time tracking for sessions
- Implement session editing functionality
- Add session deletion feature
- Create weekly/monthly study reports
- Add color coding for different subjects
- Implement search functionality

## 📄 License

This project is open source and available for educational purposes.

## 👤 Author

Created as a beginner-friendly C++ learning project.

---

**Happy Studying! 📖✨**

