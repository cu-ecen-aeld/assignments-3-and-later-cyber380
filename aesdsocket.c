#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include <signal.h>

#include <sys/types.h>
#include <sys/socket.h>
#include <netinet/in.h>
#include <arpa/inet.h>

#include <syslog.h>

#define PORT 9000

static volatile sig_atomic_t exit_requested = 0;

void signal_handler(int signo)
{
    exit_requested = 1;
}

int main(int argc, char *argv[])
{
    openlog("aesdsocket", 0, LOG_USER);

    signal(SIGINT, signal_handler);
    signal(SIGTERM, signal_handler);

    /* create socket */
    /* bind to port 9000 */
    /* listen */
    /* accept client */
    /* receive data */
    /* append to /var/tmp/aesdsocketdata */
    /* send file contents back */
    /* close connection */

    closelog();
    return 0;
}