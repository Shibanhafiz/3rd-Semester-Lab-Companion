#include <stdio.h>
#include <stdlib.h>
#include <string.h>
struct student { char name[15], sem[15], usn[15], dept[15]; struct student *link; };
struct student *first = NULL, *temp;
void insertf(void); void display(void); void display_sem(void);
int main(void) { int choice; while (1) { printf("\n ***Operations of Singly linked list***\n1:Insert front\n2:Display\n3:Display Sem\n4:Delete record\n5:exit\nEnter your choice:"); scanf("%d", &choice); switch (choice) { case 1: insertf(); break; case 2: display(); break; case 3: display_sem(); break; case 5: exit(0); default: printf("\nInvalid choice"); break; } } }
void insertf(void) { temp = (struct student *)malloc(sizeof(struct student)); printf("\nEnter the name,sem,usn,dept:"); scanf("%14s%14s%14s%14s", temp->name, temp->sem, temp->usn, temp->dept); temp->link = first; first = temp; }
void display(void) { int c = 0; if (first == NULL) { printf("\n list is empty\n"); return; } printf("\nname\tsem\tusn\tDept\n"); temp = first; while (temp != NULL) { printf("%s\t%s\t%s\t%s\n", temp->name, temp->sem, temp->usn, temp->dept); temp = temp->link; c++; } printf("\nTotal no.of Students:%d", c); }
void display_sem(void) { char s[15]; int c = 0; if (first == NULL) { printf("\n List is empty\n"); return; } printf("\nEnter the semester: "); scanf("%14s", s); printf("\nname\tsem\tusn\tdept\n"); temp = first; while (temp != NULL) { if (strcmp(temp->sem, s) == 0) { printf("%s\t%s\t%s\t%s\n", temp->name, temp->sem, temp->usn, temp->dept); c++; } temp = temp->link; } if (c == 0) printf("\n No students found in semester %s\n", s); }
