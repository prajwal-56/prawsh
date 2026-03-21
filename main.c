#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<unistd.h>
#include<sys/wait.h>
#include<builtins.h>

#define PROMPT "prawsh $ "

int main() {
    char cmd[1000];

    while(1){
        printf("%s" , PROMPT);
        fgets( cmd , sizeof(cmd) , stdin);
        cmd[strcspn(cmd, "\n")] = '\0';

        // When Exiting
        if (strcmp(cmd, "exit") == 0) {
            printf("Alright. Bye !\n Oh..\n And , Incase I don't see you, good afternoon, good evening and good night!\n");
            exit(0);
            break;
        }

        int forkPid = fork();
        if(forkPid == 0){
            char *commands[64];
            char *token = strtok(cmd, " ");
            int i =0;
            for(; token != NULL; i++ ){
                commands[i] = token;
                token = strtok(NULL , " ");
            }
            commands[i] = NULL;

            execvp(commands[0], commands);
        } else {
            wait(NULL);
        }

    }

    return 0;
}