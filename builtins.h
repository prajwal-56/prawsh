#ifndef BUILTINS_H
#define BUILTINS_H

void run_whoami();
void run_iknowkungfu();

typedef struct {
    char *cmd_name;
    void (*handler)(char **); // command handler - the function to execute when the command is called
} Command;

extern Command builtins[];
#endif