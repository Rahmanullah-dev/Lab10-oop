# Lab 10: Classes & Objects

## How to run (VS Code)
1. Open this folder: File > Open Folder.
2. Open a task file (for example `task01_rectangle.cpp`).
3. Press Ctrl+Shift+B. The program compiles and runs in the terminal.

You need the g++ compiler (MinGW on Windows). Check with `g++ --version`.

## Viva answers
1. **Class and object:** A class is a blueprint that defines data and functions. An object is an instance of that class, e.g. `Rectangle r(4,5);`.
2. **Constructor:** A special function with the same name as the class and no return type. It runs automatically when an object is created and sets initial values.
3. **Method inside a class:** Write the function inside the class body, e.g. `int area() { return length * width; }`.
4. **public, private, protected:** public members are accessible from anywhere. private members are accessible only inside the class (and by friends). protected members are like private, but derived classes can also access them.
5. **Calling a method:** Use the dot operator: `r.area();`.

## GitHub commands
Run inside your repository. The handout names a single file, `lab10-oop.cpp`; this lab has one file per task, so add them all:

    git add *.cpp
    git commit -m "Lab 10 OOP"
    git push
