# 🎓 Student Management System (C Language)

A **console-based Student Management System** developed in **C language** using **file handling**. This project allows teachers to manage student records and marks, while students can view their profile and academic details.

---

##  Project Overview

This project is designed for basic school/college record management. It stores student data in a file (`student.txt`) and provides different menus for teachers and students.

The program includes:

* Teacher login portal
* Student login portal
* Student record management
* Academic record management
* Marks entry and update system
* Rank list generation
* File-based permanent storage

---

##  Features

###  Teacher Portal

##  Login Information

### Teacher Login

Use the following password to access the teacher portal:

| Role    | Password |
|---------|----------|
| Teacher | **12345** |

Example:

Enter the Your Id:- 12345

If the correct password is entered, the system displays:

Successfully Login...

* Add new students
* Search student by roll number
* View student list
* Delete student record
* Enter marks
* Update marks
* View marksheet
* View total students
* Generate rank list

###  Student Portal

* Search and view own profile
* View marks and percentage

---

##  Technologies Used

* **Language:** C
* **Concepts:** Structures, Functions, Arrays, File Handling
* **Compiler:** GCC / Turbo C / Code::Blocks / VS Code with GCC

---

##  Data Structure

The project uses a structure to store student information:

```c
struct student
{
    int roll;
    float maths, english, hindi, science, sst;
    char name[30];
    char fname[30];
    float per, tot;
};
```

---

##  File Storage

Student records are stored in:

```
student.txt
```

The program performs:

* Read (`rb`)
* Write (`wb`)
* Append (`ab`)
* Update (`rb+`)

operations on this file.

---

##  How to Run

### Using GCC

```bash
gcc student_management.c -o sms
./sms
```

### Using Windows (MinGW)

```bash
gcc student_management.c -o sms.exe
sms.exe
```

---

##  Login Information

Teacher login uses a fixed ID:

```text
12345
```

---

##  Main Menu

```text
1. Teacher Login
2. Student Login
3. Close Program
```

---

##  Sample Output

```text
==============================================
|     Welcome To Student Management System   |
==============================================

1. Teacher Login
2. Student Login
3. Close Program
```

---

##  Functions Implemented

| Function        | Purpose                |
| --------------- | ---------------------- |
| `teacherlog()`  | Teacher portal         |
| `studentlog()`  | Student portal         |
| `stdrec()`      | Student record menu    |
| `academicrec()` | Academic record menu   |
| `dashboard()`   | Marks dashboard        |
| `add()`         | Add student            |
| `show()`        | Display students       |
| `search()`      | Search student         |
| `edit()`        | Update marks           |
| `marks()`       | Enter marks            |
| `remo()`        | Delete student         |
| `totalstd()`    | Count/display students |
| `ranklist()`    | Generate rank list     |

---

##  Concepts Demonstrated

* Modular programming
* Menu-driven application
* Binary file handling
* Record searching
* Record updating
* Record deletion using temporary file
* Sorting students by percentage

---

##  Future Improvements

* Password-based authentication
* Separate student login IDs
* Better input validation
* Dynamic memory allocation
* Attendance management
* Result printing in formatted marksheet
* GUI version using C++/Java/Python

---

##  Author

**Nikhil Rajput**



This project is created for **educational purposes** and is free to use and modify.

