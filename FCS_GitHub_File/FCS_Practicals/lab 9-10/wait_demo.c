#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/wait.h>

int main(void)
{
    int status;
    pid_t pid = fork();

    if (pid == 0) {
        printf("Child : PID = %d started, working...\n", getpid());
        sleep(1);
        printf("Child : work done, exiting with status 5\n");
        exit(5);
    } else {
        pid_t done = wait(&status);
        if (WIFEXITED(status))
            printf("Parent : child %d terminated normally, exit status = %d\n",
                   done, WEXITSTATUS(status));
    }
    return 0;
}
