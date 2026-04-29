#include<stdio.h>
#include "builtins.h"

void run_whoami(char **commands){
    printf("Just a Tech.\n");
}

void run_iknowkungfu(char **commands){
    printf("Show Me.\n");
}

void run_exit(char **commands){
    printf("Alright. Bye !\n Oh..\n And , Incase I don't see you, good afternoon, good evening and good night!\n");
    exit(0);
}

void change_directory(char **commands){
    chdir(commands[1]);
}

Command builtins[] = {
    {"whoami" , run_whoami},
    {"iknowkungfu" , run_iknowkungfu},
    {"exit" , run_exit},
    {"cd" , change_directory}, 
    {NULL , NULL}
};