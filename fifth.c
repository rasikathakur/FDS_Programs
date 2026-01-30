#include <stdio.h>
#include <semaphore.h>
#include <pthread.h>

#define BUFFER_SIZE 10
#define MAX_ITERATIONS 5 

sem_t full, empty, mutex;

int buffer[BUFFER_SIZE];
int in = 0;
int out = 0;
int items_produced = 0;
int items_consumed = 0;

void produce(int item) {
    buffer[in] = item;
    in = (in + 1) % BUFFER_SIZE;
}

int consume() {
    int item = buffer[out];
    out = (out + 1) % BUFFER_SIZE;
    return item;
}

void *producer(void *arg) {
    int item = 1;
    while (items_produced < MAX_ITERATIONS) {
        sem_wait(&empty);
        sem_wait(&mutex);

        produce(item++);
        printf("Producer produced: %d\n", item - 1);
        items_produced++;

        sem_post(&mutex);
        sem_post(&full);
    }
    pthread_exit(NULL);
}

void *consumer(void *arg) {
    int item = 1;
    while (items_consumed < MAX_ITERATIONS) {
        sem_wait(&full);
        sem_wait(&mutex);

        item = consume();
        printf("Consumer consumed: %d\n", item - 1);
        items_consumed++;

        sem_post(&mutex);
        sem_post(&empty);
    }
    pthread_exit(NULL);
}

int main() {
    sem_init(&mutex, 0, 1);
    sem_init(&empty, 0, BUFFER_SIZE);
    sem_init(&full, 0, 0);

    pthread_t prod_id, cons_id;
    pthread_create(&prod_id, NULL, producer, NULL);
    pthread_create(&cons_id, NULL, consumer, NULL);

    pthread_join(prod_id, NULL);
    pthread_join(cons_id, NULL);

    sem_destroy(&mutex);
    sem_destroy(&empty);
    sem_destroy(&full);

    return 0;
}



/*
gcc fifth.c -pthread -lrt -o fifth
./fifth
*/
