# 🏨 Hostel Management System

A console-based **Hostel Management System** developed using C++ to simplify basic hostel activities such as student registration, login, visitor management, laundry booking, complaints, and admin operations.

This project was developed as an Object-Oriented Programming (OOP) mini project to understand and implement fundamental C++ concepts through a practical application.

## 📌 Project Overview

Managing hostel activities manually can be time-consuming. This project provides a simple menu-driven system where students can access hostel services and administrators can view student information and complaints.

The application uses C++ classes, inheritance, file handling, and exception handling to organize its functionality.

## ✨ Features

### 👨‍🎓 Student Module
- **Student Registration:** Create an account with personal and contact details.
- **Student Login:** Authenticate using Roll Number and Password.
- **Check-In / Check-Out:** Record student entry and exit details.
- **Laundry Booking:** Book laundry services.
- **Visitor Management:** Record visitor details.
- **Non-Veg Booking:** Select and book meals from the available menu.
- **Complaint Management:** Submit hostel-related complaints.

### 🛡️ Admin Module
- **Admin Authentication:** Secure access using predefined credentials.
- **View Student Details:** View registered student information.
- **View Complaints:** Check complaints submitted by students.

## 🛠️ Technologies Used

| Technology | Purpose |
|---|---|
| C++ | Core programming language |
| OOP | Code organization and class-based design |
| File Handling | Saving and retrieving student information |
| Exception Handling | Handling invalid inputs and login errors |
| Code::Blocks | Development environment |

## 🧠 OOP Concepts Implemented

This project demonstrates the following Object-Oriented Programming concepts:

1. **Classes and Objects:** Organizing student, admin, and warden-related functionalities.
2. **Encapsulation:** Grouping data members and member functions inside classes.
3. **Inheritance:** Using single and multiple inheritance to reuse class functionalities.
4. **Constructors:** Initializing objects with default values.
5. **Destructors:** Displaying a session-ending message when an object is destroyed.

### Additional C++ Concepts

- Exception Handling (`try`, `catch`, `throw`)
- File Handling (`ifstream`, `ofstream`)
- Menu-driven programming
- Switch-case statements
- Conditional statements and loops

## 📂 Project Structure

```text
Hostel-Management-System/
│
├── main.cpp
├── student_data.txt
└── README.md
```

**Note:** `student_data.txt` is generated when student information is saved. It stores student details locally.

## ⚙️ How to Run the Project

### Prerequisites

- C++ compiler (GCC / MinGW)
- Visual Studio Code or any C++ IDE

### Step 1: Clone the Repository

```bash
git clone YOUR_REPOSITORY_URL
```

### Step 2: Navigate to the Project Folder

```bash
cd Hostel-Management-System
```

### Step 3: Compile the Program

```bash
g++ main.cpp -o hostel
```

### Step 4: Run the Program

**Windows:**
```bash
hostel.exe
```

**Linux:**
```bash
./hostel
```

## 🔐 Admin Login

The project currently uses predefined admin credentials for authentication.

| Field | Value |
|---|---|
| Admin ID | 2026 |
| Password | KEY |

*These credentials are hardcoded for demonstration purposes.*

## 🚀 Future Improvements

The following features can be added in future versions:

- Support for multiple student accounts.
- Improved login and authentication system.
- Better data validation.
- Persistent storage of complaints and visitor records.
- GUI-based user interface.
- Improved admin dashboard.

## 🎯 Learning Outcome

Through this project, I gained practical experience in:

- Understanding and implementing OOP concepts in C++.
- Working with classes and inheritance.
- Managing data using file handling.
- Handling errors and invalid inputs.
- Developing menu-driven console applications.

## 👨‍💻 Author

**Jeyanthan R**

- GitHub: [@jeyan0304](https://github.com/jeyan0304)
