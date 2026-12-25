#include <stdio.h>
#include <stdlib.h>
#define MAX 5
int queue[MAX];
int front = -1, rear = -1;
void addJob()
 {
 int job;
 if (rear == MAX - 1)
 {
 printf("Queue Overflow!\n");
 return;
 }
 printf("Enter Print Job ID: ");
 scanf("%d", &job);
 if (front == -1)
 front = 0;
 queue[++rear] = job;
 printf("Print job %d added.\n", job);
}
void processJob() {
 if (front == -1 || front > rear) {
 printf("Queue Underflow! No jobs to process.\n");
 return;
 }
 printf("Processing Print Job: %d\n", queue[front++]); if (front > rear)
 front = rear = -1;
}
void display() {
 if (front == -1) {
 printf("No print jobs waiting.\n");
 return;
 }
 printf("Number of jobs waiting: %d\n", rear - front + 1);
 printf("Jobs: ");
 for (int i = front; i <= rear; i++)
 printf("%d ", queue[i]);
 printf("\n");
}
int main() {
 int choice;
 while (1) {
 printf("\n--- PRINTER QUEUE ---\n");
 printf("1. Add Print Job\n");
 printf("2. Process Print Job\n");
 printf("3. Display Jobs\n");
 printf("4. Exit\n");
 printf("Enter your choice: ");
 scanf("%d", &choice);
 switch (choice) {
 case 1:
 addJob();
 break;
 case 2:
 processJob();
 break;
 case 3:
 display();
 break; case 4:
 exit(0);
 default:
 printf("Invalid choice!\n");
 }
 }
}
