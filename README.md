# Student Attendance Manager

A lightweight, command-line attendance management system written in C. Designed for teachers and educators to track student presence and absence across multiple sessions without any external dependencies.

## Features

- Add single or multiple students at once
- Mark attendance interactively (present/absent) for each student
- View a summary of total present and absent days per student
- Remove students from the roster by name
- Handles invalid inputs gracefully with re-prompting

## Usage

When you run the program, you will see a menu:

```
Student Attendance Management System
1. For Add Student
2. For Take Attendance
3. For Check Attendance
4. For Remove Student
5. For Exit
Enter your choice:
```

| Option | Description                                     |
| ------ | ----------------------------------------------- |
| 1      | Add one or more students to the roster          |
| 2      | Take today's attendance (y/n for each student)  |
| 3      | View total present and absent count per student |
| 4      | Remove a student from the roster by name        |
| 5      | Exit the program                                |

### Example Session

```
Enter the number of students to add: 2
Enter name of student 1: Alice
Enter name of student 2: Bob

Is 1.Alice present? (y/n): y
Is 2.Bob present? (y/n): n

        Total present | Total absent
Alice       1              0
Bob         0              1
```
