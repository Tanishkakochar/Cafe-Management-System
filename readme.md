##  Project Title
  
Cafe Management System


##  Description  
This project is a simple **terminal-based Cafe Management System** developed using the C programming language.  
It allows users to log in, manage a cafe menu, take customer orders, calculate bills, and store order history.  
The project uses modular programming with separate source (`.c`) and header (`.h`) files for better structure.


## Repository Structure  
```

/
|-- src/                 (all .c files: main.c, menu.c, auth.c, order.c)
|-- include/             (all .h files: menu.h, auth.h, order.h, structs.h)
|-- docs/                (contains users.txt and other documents)
|-- assets/              (optional: screenshots, diagrams, flowcharts)
|-- README.md            (this file)
|-- sample_input.txt     (optional test inputs)

```

---

##  Getting Started  

###  Prerequisites  
Make sure you have:
- GCC Compiler (MinGW on Windows or GCC on Linux/Mac)
- Terminal / CMD / PowerShell
- Basic knowledge of compiling C programs

###  Folder Setup  
Your project folder should look like:

```

project/
├── src/
├── include/
├── docs/
│     └── users.txt

```

###  Create users.txt  
Inside `docs/users.txt`, add at least one user:

```

admin password123

````

---

##  Build Instructions  

### **Step 1 — Go to project directory**
```sh
cd project_folder_path
````

### **Step 2 — Compile the program**

```sh
gcc src/main.c src/menu.c src/auth.c src/order.c -I include -o main.exe
```

### **Step 3 — Run**

```sh
./main.exe
```

---

##  Usage

After running the program, the following menu appears:

```
====== CAFE MANAGEMENT SYSTEM ======
1. Add menu item
2. View menu
3. Take order
4. Exit
```

### Features:

*  **User Login** (from docs/users.txt)
*  **Add Menu Items**
*  **View Menu**
*  **Take Orders**
*  **Bill Calculation**
*  **Order History Saved** (orders.txt)

---

##  Contributing

Contributions are welcome!

1. Fork the repository
2. Create a new branch

   ```bash
   git checkout -b feature-name
   ```
3. Make your changes
4. Commit your updates

   ```bash
   git commit -m "Add your message"
   ```
5. Push and create a Pull Request

---

