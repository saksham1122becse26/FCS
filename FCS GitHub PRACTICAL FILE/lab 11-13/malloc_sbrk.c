#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

int main(void)
{
    void *before = sbrk(0);
    printf("Program break before malloc : %p\n", before);

    char *p = (char *)malloc(1024 * 1024 * 50);   /* 50 MB */
    for (long i = 0; i < 1024L * 1024 * 50; i += 4096)
        p[i] = 1;                                  /* touch every page */

    void *after = sbrk(0);
    printf("Program break after malloc             : %p\n", after);
    printf("Address returned by malloc             : %p\n", (void *)p);

    printf("\nMemory used by this process (from /proc):\n");
    fflush(stdout);
    system("grep -E 'VmSize|VmRSS' /proc/$PPID/status");

    free(p);
    return 0;
}
