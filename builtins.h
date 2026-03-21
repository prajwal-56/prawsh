#ifndef BUILTINS_H
#define BUILTINS_H

void run_whoami();
void run_iknowkungfu();

typedef struct {
    char *cmd_name;
    void (*handler)();
} Command;

extern Command builtins[];
#endif