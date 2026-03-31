#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<unistd.h>
#include<sys/wait.h>
#include<stdbool.h>
#include "builtins.h"

#define PROMPT "prawsh $ "

int main() {
    char cmd[1000];

    while(1){
        printf("%s" , PROMPT);
        fgets( cmd , sizeof(cmd) , stdin);
        
        if(cmd[0] == '\n') continue; // skips empty inputs

        cmd[strcspn(cmd, "\n")] = '\0';

        char *commands[64];
            char *token = strtok(cmd, " ");
            int i =0;
            for(; token != NULL; i++ ){
                commands[i] = token;
                token = strtok(NULL , " ");
            }
            commands[i] = NULL;

            // Check if it's a built-in command 
            bool is_builtin = false;
            for(int j = 0; builtins[j].cmd_name != NULL; j++){
                if(strcmp(commands[0], builtins[j].cmd_name) == 0){
                    builtins[j].handler(commands);
                    is_builtin = true;
                    break;
                }            
            }            
            
            if(!is_builtin){
                int forkPid = fork();
                if(forkPid == 0){
                    execvp(commands[0], commands);
                } else {
                   wait(NULL);
                }
            }
            
        }
    

    return 0;
}