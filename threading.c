#include <stdio.h>
#include <pthread.h>

void *worker(void *arg)
{
    printf("Worker thread is running\n");
    return NULL;
}

int main()
{
    pthread_t thread;

    if (pthread_create(&thread, NULL, worker, NULL) != 0)
    {
        printf("Failed to create thread\n");
        return 1;
    }

    pthread_join(thread, NULL);

    printf("Main thread finished\n");
    return 0;
}