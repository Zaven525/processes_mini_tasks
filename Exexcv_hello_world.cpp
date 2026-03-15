#include <iostream>
#include <unistd.h>
#include <sys/wait.h>

int main()
{
    pid_t pid = fork();

    if (pid == 0)
    {
        char* args[] = {(char*)"/bin/echo", (char*)"Hello from exec", NULL};
        execv("/bin/echo", args);
    }
    else
    {
        wait(NULL);
    }

    return 0;
}