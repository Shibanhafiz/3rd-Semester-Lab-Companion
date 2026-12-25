#include <stdio.h>
#include <stdlib.h>
#define MAX 5
int queue[MAX]; int front = -1, rear = -1;
void addJob(void) { int job; if (rear == MAX - 1) { printf("Queue Overflow!\n"); return; } printf("Enter Print Job ID: "); scanf("%d", &job); if (front == -1) front = 0; queue[++rear] = job; printf("Print job %d added.\n", job); }
void processJob(void) { if (front == -1 || front > rear) { printf("Queue Underflow! No jobs to process.\n"); return; } printf("Processing Print Job: %d\n", queue[front++]); if (front > rear) front = rear = -1; }
void display(void) { if (front == -1) { printf("No print jobs waiting.\n"); return; } printf("Number of jobs waiting: %d\nJobs: ", rear - front + 1); for (int i = front; i <= rear; i++) printf("%d ", queue[i]); printf("\n"); }
int main(void) { int choice; while (1) { printf("\n--- PRINTER QUEUE ---\n1. Add Print Job\n2. Process Print Job\n3. Display Jobs\n4. Exit\nEnter your choice: "); scanf("%d", &choice); switch (choice) { case 1: addJob(); break; case 2: processJob(); break; case 3: display(); break; case 4: exit(0); default: printf("Invalid choice!\n"); } } }
