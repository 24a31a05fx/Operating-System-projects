#include <stdio.h>

#define USER_MODE 0
#define KERNEL_MODE 1

int main()
{
    int mode = USER_MODE;

    printf("CPU Execution Modes Simulation\n");
    printf("--------------------------------\n");

    // Application starts in User Mode
    printf("\nApplication started.\n");
    printf("Current Mode: User Mode\n");

    // Attempt to perform a privileged operation
    printf("\nApplication requests direct hardware access.\n");

    if (mode == USER_MODE)
    {
        printf("Access Denied! Privileged operation not allowed.\n");
    }

    // Request operating system service
    printf("\nApplication requests OS service.\n");

    // Switch to Kernel Mode
    mode = KERNEL_MODE;
    printf("Switched to Kernel Mode.\n");

    // Perform privileged operation
    if (mode == KERNEL_MODE)
    {
        printf("OS performs the privileged operation.\n");
    }

    // Return to User Mode
    mode = USER_MODE;

    printf("Returned to User Mode.\n");

    printf("\nProgram execution completed.\n");

    return 0;
}
