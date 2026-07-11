# 🏫 School Management System

A comprehensive console-based School Management System built in C++ using Object-Oriented Programming (OOP) principles. Manages 15 different school entities including students, teachers, courses, books, results, events, and more — each with full encapsulation, constructors, destructors, and copy constructors.

---

## ✨ Features

| Feature | Description |
|---------|-------------|
| 👨‍🎓 **Student Management** | Name, age, grade, ID, section |
| 👩‍🏫 **Teacher Management** | Name, age, subject, ID, salary |
| 📚 **Course Management** | Code, title, credits, instructor, department |
| 📖 **Library & Books** | Title, author, ISBN, pages, publisher |
| 📊 **Results & Marks** | Student ID, subject, marks, grade, remarks |
| 📅 **Event Management** | Title, date, time, location, organizer |
| 👔 **Admin Staff** | Name, age, role, ID, shift |
| 👨‍👩‍👧 **Parent Records** | Name, child name, relation, contact, address |
| 🚌 **Transport** | Route, driver, bus number, schedule, contact |
| 🏢 **Departments** | Name, head, staff count, code, building |
| 🏫 **Classrooms** | ID, capacity, building, type, floor |
| 📋 **Timetables** | Class ID, subject, day, time, room |
| 🏗️ **15 OOP Classes** | Each with Default, Parameterized & Copy constructors |
| 💥 **Destructors** | Cleanup messages for memory management demo |
| 🔒 **Full Encapsulation** | Private data with getters/setters for all fields |

---

## 🚀 Getting Started

### Prerequisites
- A C++ compiler (GCC, Clang, or MSVC)

### Compilation
```bash
g++ School-Management-System.cpp -o school
```

### Run
```bash
./school
```

---

## 🎮 How to Use

1. **Run the program**
2. Choose from the menu (1-15) to add different entities:
   - **1** — Add Student
   - **2** — Add Teacher
   - **3** — Add Course
   - **4** — Add Book
   - **5** — Add Result
   - **6** — Add Event
   - **7** — Add Admin
   - **8** — Add Parent
   - **9** — Add Transport
   - **10** — Add Library
   - **11** — Add Subject
   - **12** — Add Marks
   - **13** — Add Department
   - **14** — Add Classroom
   - **15** — Add Timetable
   - **0** — Exit
3. Watch destructor messages when objects go out of scope!

---

## 📸 Sample Output

```
===== School Management System =====
 1.  Add Student
 2.  Add Teacher
...
Enter your choice: 1
Student Added: Ali
Destructor called for Student: Ali

===== School Management System =====
...
Enter your choice: 2
Teacher Added: Ms. Fatima
Destructor called for Teacher: Ms. Fatima
```

---

## 🛠️ Tech Stack

- C++ (Object-Oriented Programming)
- Classes & Objects
- Constructors (Default, Parameterized, Copy)
- Destructors
- Encapsulation (Private data, Public getters/setters)
- Console UI

---

## 🗂️ Project Structure

```
.
├── School-Management-System.cpp    # Main source code (15 classes + menu)
├── README.md                # Project overview
├── .gitignore               # Git ignore rules
└── .gitattributes           # Language detection rules
```

---

## 🏗️ OOP Concepts Used

| Concept | Implementation |
|---------|---------------|
| **Classes & Objects** | 15 independent classes for school entities |
| **Encapsulation** | All data private, accessed via getters/setters |
| **Constructors** | Default, Parameterized, and Copy constructors for every class |
| **Destructors** | Custom destructor messages for each class |
| **Abstraction** | Each class models a real-world school entity |

---

## 📦 Class List

| # | Class | Attributes |
|---|-------|-----------|
| 1 | **Student** | name, age, grade, id, section |
| 2 | **Teacher** | name, age, subject, id, salary |
| 3 | **Course** | code, title, credits, instructor, department |
| 4 | **Book** | title, author, isbn, pages, publisher |
| 5 | **Result** | studentId, subject, marks, grade, remarks |
| 6 | **Event** | title, date, time, location, organizer |
| 7 | **Admin** | name, age, role, id, shift |
| 8 | **Parent** | name, childName, relation, contact, address |
| 9 | **Transport** | route, driver, busNo, schedule, contact |
| 10 | **Library** | booksCount, name, location, staff, hours |
| 11 | **Subject** | name, code, creditHours, type, teacher |
| 12 | **Marks** | studentId, subject, obtained, total, remarks |
| 13 | **Department** | name, head, staffCount, code, building |
| 14 | **Classroom** | id, capacity, building, type, floor |
| 15 | **Timetable** | classId, subject, day, time, room |

---

## 📄 License

This project is for educational purposes.
