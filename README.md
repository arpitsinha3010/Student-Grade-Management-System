# Student Grade Management System

A menu-driven **C++ console application** designed to manage student records, store subject marks, search students, and calculate class averages.

This project was built to practice core C++ programming concepts while developing a practical student record management application.

## Features

- **Add Student:** Register students with their name, unique ID, and marks in three subjects.
- **Duplicate ID Prevention:** Prevents registering multiple students with the same ID.
- **Marks Validation:** Accepts marks only within the range of 0–100 and handles invalid numeric input.
- **View All Students:** Displays all registered students in a formatted table.
- **Search Student:** Find a student's record using their unique ID.
- **Class Average:** Calculates the average marks for each subject and the overall class average.
- **File Handling:** Saves student records permanently in text files.
- **Data Persistence:** Loads previously saved student records when the application starts.
- **File Error Handling:** Checks whether files can be opened, written to, and closed successfully.

## Technologies Used

- C++
- Standard Template Library (STL)
- File Handling (`ifstream` and `ofstream`)

## C++ Concepts Practiced

- Variables and Data Types
- Conditional Statements (`if-else`, `switch`)
- Loops (`do-while`, `for`)
- Vectors
- Strings and `getline()`
- Input Validation
- Functions of File Streams
- Formatted Output (`iomanip`)
- Basic Error Handling

## Data Storage

The application uses two text files:

| File | Purpose |
|---|---|
| `studentData.txt` | Stores student information in a formatted table. |
| `studentRecords.txt` | Stores individual student records for loading data when the application restarts. |

These files are generated automatically when the application saves student data.

## How to Run

1. Clone or download this repository.
2. Open the project folder in VS Code or another C++ IDE.
3. Compile the source file using a C++ compiler.

**Using g++:**

```bash
g++ main.cpp -o StudentGradeManager
```

4. Run the application:

**Windows:**
```bash
StudentGradeManager.exe
```

**Linux/macOS:**
```bash
./StudentGradeManager
```

## Project Purpose

This project was developed as a beginner-level C++ project to gain practical experience with data management, input validation, vectors, and file handling.

It represents a step forward in applying fundamental programming concepts to a real-world-style application.

---

**Language:** C++  
**Project Type:** Console-Based Application
