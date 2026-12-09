# Fundamentals of Computer Science (26CSE0107)

**Subject Code:** 26CSE0107

## Experiment 1 (Lab 1-2): Installation of Linux, GCC Compiler, Time Stamping and Makefile

### Aim
Install and configure Ubuntu Linux, learn the basics of the GCC compiler (compile and run a C program), understand file time stamping and automate execution using a Makefile.

### Details
Ubuntu is installed on a physical machine or in VirtualBox. GCC translates a C file into an executable (`a.out` by default, or the name given with `-o`). Every file has three time stamps: atime (last access), mtime (last content change) and ctime (last metadata change); `stat` shows them and `touch -a/-m -t` changes them. `make` reads a Makefile of rules (target, dependencies, commands) and rebuilds only what is needed. Commands inside a Makefile must start with a TAB.

### Output Screenshots
**Steps for installing and configuring Ubuntu Linux**

![Steps for installing and configuring Ubuntu Linux](output-1.png)

**Verifying Linux (Ubuntu), GCC and Make installation**

![Verifying Linux (Ubuntu), GCC and Make installation](output-2.png)

**Writing, compiling and executing a C program using GCC**

![Writing, compiling and executing a C program using GCC](output-3.png)

**Viewing and changing file timestamps (access / modify) using stat and touch**

![Viewing and changing file timestamps (access / modify) using stat and touch](output-4.png)

**Automating compilation and execution using a Makefile**

![Automating compilation and execution using a Makefile](output-5.png)

### Files in this folder
- `README.md`
- `hello.c`
- `Makefile`
- `commands.md`
- `output-1.png`
- `output-2.png`
- `output-3.png`
- `output-4.png`
- `output-5.png`
