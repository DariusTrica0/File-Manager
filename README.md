# File Manager (C++)

This is a simple C++ project that implements basic file manager functionality.  
It was created as a learning exercise to practice `<filesystem>` library.

---

## Features
- List the contents of a directory
- Copy files or directories
- Move or rename files/directories
- Delete files or directories (or move them to `.trash`)
- Create new directories

---

## Project Structure



├── main.cpp  
├── menu.cpp     
├── menu.hpp   
├── operations.cpp  
└── operations.hpp

---


## How the application works

When you run the program, you will see a simple menu:


=== File Manager  ===
1) List directory
2) Copy file/directory
3) Move/rename
4) Delete
5) Create directory
6) Search by name
0) Exit



### Create a new directory (Example)
If you choose **5**, you can create a new folder:  
Choose: 5   
New directory path: test_folder   
Directory created.

---
