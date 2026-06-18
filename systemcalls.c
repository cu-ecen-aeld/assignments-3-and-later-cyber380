#include "systemcalls.h"

/**
 * @param cmd the command to execute with system()
 * @return true if the command in @param cmd was executed
 * successfully using the system() call, false if an error occurred,
 * either in invocation of the system() call, or if a non-zero return
 * value was returned by the command issued in @param cmd.
 **/
bool do_system(const char *cmd)
{
    if (system(cmd) == 0)
    {
        return true;
    }

    return false;
}
bool do_exec(int count, ...)
{
    va_list args;
    va_start(args, count);

    char *command[count + 1];
    int i;

    for(i = 0; i < count; i++)
    {
        command[i] = va_arg(args, char *);
    }

    command[count] = NULL;

    // this line is to avoid a compile warning before your implementation is complete
    // and may be removed
    command[count] = command[count];

    /*
     * TODO:
     * Execute a system command by calling fork, execv(),
     * and wait instead of system (see LSP page 161).
     * Use the command[0] as the full path to the command to execute
     * (first argument to execv), and use the remaining arguments
     * as second argument to the execv() command.
     */

    va_end(args);

    return true;
}
bool do_exec_redirect(const char *outputfile, int count, ...)
{
    va_list args;
    va_start(args, count);

    char *command[count + 1];
    int i;

    for(i = 0; i < count; i++)
    {
        command[i] = va_arg(args, char *);
    }

    command[count] = NULL;

    // this line is to avoid a compile warning before your implementation is complete
    // and may be removed
    command[count] = command[count];

    pid_t pid = fork();

    if(pid == 0)
    {
        execv(command[0], command);
        exit(1);
    }
    else if(pid > 0)
    {
        waitpid(pid, NULL, 0);
    }
    else
    {
        va_end(args);
        return false;
    }

    va_end(args);

    return true;
}