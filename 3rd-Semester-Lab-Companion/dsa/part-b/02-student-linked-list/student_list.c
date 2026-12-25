#include<stdio.h>
#include<stdlib.h>
#include<string.h>
struct student
{
char name[15],sem[15],usn[15],dept[15];
struct student *link;
};
struct student *first=NULL,*temp,*cur,*prev;
void insertf();
void display();
void display_sem();
//void delete_record();
int main( )
{
int choice;
while(1)
{
printf("\n ***Operations of Singly linked list*** \n");
printf(" \n 1:Insert front\n 2:Display \n 3:Display Sem\n 4:Delete record \n 5:exit \n");
printf("\nEnter your choice:");
scanf("%d",&choice);
switch(choice)
{
case 1:insertf();
break;
case 2:display();
break;
case 3:display_sem();
break;
//case 4:delete_record();
//break;
case 5:exit(0);
default: printf("\nInvalid choice");
break;
}
}
}
void insertf()
{
temp=(struct student*) malloc(sizeof(struct student));
printf("\nEnter the name,sem,usn,dept:");
scanf("%s%s%s%s",temp->name,temp->sem,temp->usn,temp->dept);
temp->link=first;
first=temp;
}
void display( )
{
int c=0;
if(first==NULL)
{
printf("\n list is empty \n");
return;
}
printf("\n The contents of linked list are \n");
printf("name \t sem \t usn\ t Dept");
printf("\n------------------------------------\n");
temp=first;
while(temp!=NULL)
{
printf("%s\t%s\t%s\t%s",temp->name,temp->sem,temp->usn,temp->dept);
printf("\n");
temp=temp->link;
c++;
}
printf("\nTotal no.of Students:%d",c);
}
void display_sem()
{
char s[15];
int c=0;
if (first == NULL)
{
printf("\n List is empty \n");
return;
}
printf("\nEnter the semester: ");
scanf("%s", s);
printf("\n name\t sem\t usn\t dept");
printf("\n---------------------------------------------------\n");
temp = first;
while (temp != NULL)
{
if (strcmp(temp->sem, s) == 0)
{
printf("%s\t%s\t%s\t%s\n",temp->name,temp->sem,temp->usn, temp->dept);
c++;
}
temp = temp->link;
}
if (c == 0)
printf("\n No students found in semester %s\n", s);
}