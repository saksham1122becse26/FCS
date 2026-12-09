# Fundamentals of Computer Science (26CSE0107)

**Subject Code:** 26CSE0107

## Experiment 5 (Lab 9-10): Process Creation and Management using fork(), exec() and wait()

### Aim
Write programs that create and manage processes using the system calls fork(), exec() and wait(), and study the parent-child relationship and the process life cycle in Linux.

### Details
`fork()` creates a child copy of the calling process (returns 0 in the child, the child's PID in the parent, -1 on failure). The `exec()` family replaces the process image with a new program (PID stays the same). `wait()` makes the parent wait for a child to terminate and collects its exit status; otherwise the child stays a zombie. Process life cycle: New -> Ready -> Running -> Waiting -> Ready -> Terminated.

### Output Screenshots
**Parent-child relationship using fork(), exec() and wait()**

![Parent-child relationship using fork(), exec() and wait()](output-1.png)

**Creating a child process using fork()**

![Creating a child process using fork()](output-2.png)

**Replacing the child process image using exec()**

![Replacing the child process image using exec()](output-3.png)

**Parent waiting for child termination using wait()**

![Parent waiting for child termination using wait()](output-4.png)

### Files in this folder
- `README.md`
- `fork_demo.c`
- `exec_demo.c`
- `wait_demo.c`
- `commands.md`
- `output-1.png`
- `output-2.png`
- `output-3.png`
- `output-4.png`
