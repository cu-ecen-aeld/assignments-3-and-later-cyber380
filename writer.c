#include <stdio.h>
#include <stdlib.h>
#include <syslog.h>

int main(int argc, char *argv[])
{
    FILE *fp;

    if (argc != 3)
    {
        printf("Usage: %s <file> <string>\n", argv[0]);
        return 1;
    }

    openlog("writer", LOG_PID, LOG_USER);

    syslog(LOG_DEBUG, "Writing %s to %s", argv[2], argv[1]);

    fp = fopen(argv[1], "w");
    if (fp == NULL)
    {
        syslog(LOG_ERR, "Failed to open file %s", argv[1]);
        closelog();
        return 1;
    }

    fprintf(fp, "%s", argv[2]);

    fclose(fp);
    closelog();

    return 0;
}