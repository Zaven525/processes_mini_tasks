#include <iostream>
#include <unistd.h>

int main()
{
    
    for (size_t i{}; i < 5; ++i)
    {
        pid_t pid = fork();
        if (pid == 0)
        {
            std::cout << pid << ' ' << i << std::endl;
            break;
        }
    }

    return 0;
}