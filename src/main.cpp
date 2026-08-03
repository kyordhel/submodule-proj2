extern "C"{
	#include "queue.h"
}

#include "stdio.h"
#include "stdlib.h"
#include "unistd.h"
#include "pthread.h"

void* consumer_task(void*);
void* producer_task(void*);

queue_t queue;

int main(){
	pthread_t t_producer;
	pthread_t t_consumer;

	q_init(&queue, 5);

	pthread_create(&t_producer, NULL, producer_task, NULL);
	pthread_create(&t_consumer, NULL, consumer_task, NULL);

	pthread_join(t_producer, NULL);
	pthread_join(t_consumer, NULL);

	return 0;
}



void* consumer_task(void*){
	while(true){
		int n;
		q_dequeue(&queue, &n);
		printf("Got % 3d | Q: %d\n", n, q_count(&queue));
		usleep(n * 2000);
	}
}



void* producer_task(void*){
	while(true){
		int n = rand() % 100;
		q_enqueue(&queue, n);
		usleep(10000);
	}
}