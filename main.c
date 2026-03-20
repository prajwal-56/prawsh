#include<stdio.h>
#include<stdlib.h>
#include<string.h>

#define PROMPT "prawsh $ "

int main() {
    char cmd[1000];

    while(1){
        printf("%s" , PROMPT);
        fgets( cmd , sizeof(cmd) , stdin);

        if (strcmp(cmd, "exit\n") == 0) {
            printf("Alright. Bye !\n Oh..\n And , Incase I don't see you, good afternoon, good evening and good night!\n");
            break;
        }
        system(cmd);
    }
    return 0;
}