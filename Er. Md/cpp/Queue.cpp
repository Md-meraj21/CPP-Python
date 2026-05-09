#include<stdio.h>
#define MAX_SIZE 3  // Define MAX_SIZE

int queue[MAX_SIZE];  
int front = -1;  
int rear = -1;

void enqueue(int element) {  
    if (rear == MAX_SIZE - 1) {  
        printf("Queue is full\n");  
        return;  
    }  
    if (front == -1) {  
        front = 0;  
    }  
    rear++;  
    queue[rear] = element;  
}  

int dequeue() {  
    if (front == -1 || front > rear) {  
        printf("Queue is empty\n");  
        return -1;  
    }  
    int element = queue[front];  
    front++;  
    if (front > rear) { // Reset the queue
        front = rear = -1;
    }  
    return element;  
}

int main() {  
    enqueue(10);  
    enqueue(20);  
    enqueue(30);  
    printf("Queue is delete %d \n", dequeue());  
    printf(" Queue is delete %d \n", dequeue());  
    printf(" Queue is delete %d \n", dequeue());  
      // This will attempt to dequeue from an empty queue
    return 0;  
}

