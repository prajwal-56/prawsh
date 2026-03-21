#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<unistd.h>

#define PROMPT "prawsh $ "

int main() {
    char cmd[1000];

    // while(1){
    //     printf("%s" , PROMPT);
    //     fgets( cmd , sizeof(cmd) , stdin);

    //     if (strcmp(cmd, "exit\n") == 0) {
    //         printf("Alright. Bye !\n Oh..\n And , Incase I don't see you, good afternoon, good evening and good night!\n");
    //         exit(0);
    //         break;

    //     }
    //     printf("____Before fork()___");
    //     printf("My PID is : %d - and my parent PID is : %d\n", getpid() ,getppid());
    //     // system(cmd);
    //     fork();
    //     printf("____After fork()___");
    //     printf("My PID is : %d - and my parent PID is : %d\n", getpid() ,getppid());
    // }

    printf("Hi ! ");
    printf("I'm about to do fork():\n");
    printf("The Pid : %d\n", getpid());
    int whatForkReturned = fork();

    if(whatForkReturned == 0){
        printf("I am the child process, and my PID is : %d\n", getpid());
        printf("and here's what fork returned :  %d\n", whatForkReturned);
    } else {
        printf("I am the parent process, and my PID is : %d\n", getpid());
        
    }

    return 0;
}