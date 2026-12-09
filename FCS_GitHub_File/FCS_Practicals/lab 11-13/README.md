# Fundamentals of Computer Science (26CSE0107)

**Subject Code:** 26CSE0107

## Experiment 6 (Lab 11-13): Linux Memory Management Commands and Memory Allocation System Calls

### Aim
Implement Linux memory management commands (free, vmstat), use the memory allocation functions malloc() and sbrk(), and analyse how memory is allocated and used by a running process.

### Details
Linux uses virtual memory: each process has its own address space (code, data, heap, stack) mapped to physical RAM, with swap on disk when RAM is short. `sbrk(0)` returns the current program break (end of heap) and `malloc()` allocates heap memory. The program allocates 50 MB, touches every page and prints VmSize/VmRSS from /proc.

### Files in this folder
- `README.md`
- `malloc_sbrk.c`
- `commands.md`
