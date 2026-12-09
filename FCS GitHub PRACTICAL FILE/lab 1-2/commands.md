# Commands - Experiment 1: Installation of Linux, GCC Compiler, Time Stamping and Makefile

```bash
# Update system after installing Ubuntu
sudo apt update && sudo apt upgrade -y

# Install and verify GCC
sudo apt update
sudo apt install build-essential
gcc --version

# Write, compile and run hello.c
nano hello.c
gcc hello.c -o hello
./hello

# Time stamps
stat hello.c
touch -a -t 202610191020.16 hello.c    # set access time
touch -m -t 202610181920.10 hello.c    # set modify time

# Makefile targets
make
make run
make clean
```
