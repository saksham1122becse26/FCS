#include <stdio.h>
#include <unistd.h>
#include <sys/wait.h>

int main(void)
{
    pid_t pid = fork();

    if (pid == 0) {
        printf("Child (PID %d) is now running 'ls -l' using exec()\n", getpid());
        execl("/bin/ls", "ls", "-l", (char *)NULL);
        perror("exec failed");
        return 1;
    } else {
        wait(NULL);
        printf("Parent (PID %d): child has finished execution\n", getpid());
    }
    return 0;
}
