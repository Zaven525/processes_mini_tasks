#include <iostream>
#include <unistd.h>
#include <sys/wait.h>

int main()
{
    pid_t pid = fork();
    if (pid == 0) 
    {
        execl("/bin/ls", "ls", "-l", NULL);
        exit(1);
    }
    else if (pid > 0)
    {
        wait(NULL);
        std::cout << "Listing finished" << std::endl;
    }
    else std::cout << "failure";

    return 0;
}