#include<stdio.h>
#include<unistd.h>
#include<sys/types.h>

int main()
{
   pid_t pid;

   printf("Process Creation using fork()\n");
   printf("------------------------------\n");

   pid = fork();

   if (pid <0)
   {
       printf("Process creation failed.\n");
       return 1;
    }
   else if (pid ==0)
   {
    printf("\nChild Process\n");
    printf("Child Process ID: %d\n", getpid());
    printf("Parent Process ID: %d\n", getppid());
   }
   else{
       printf("\nParent Process\n");
      printf("Parent Process ID: %d\n", getpid());
     printf("Child Process ID: %d\n", pid);
   }
  return 0;
} 
