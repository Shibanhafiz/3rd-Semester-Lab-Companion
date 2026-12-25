#include<stdio.h>
#include<stdlib.h>
#include<string.h>
struct part
{
char partno[20], name[30], model[20], desc[100];
struct part *link;
};
struct part *first = NULL, *temp, *cur, *prev;
void add_part();
void remove_part();
void search_part();
int main()
{
int choice;
while (1)
{
printf("\n1:Add part\n2:Remove part\n3:Search part\n4:exit \n");
printf("\nEnter your choice:");
scanf("%d",&choice);
switch(choice)
{
case 1: add_part();
break;
case 2: remove_part();
break;
case 3: search_part();
break;
case 4: exit(0);
default: printf("\nInvalid choice");
break;
}
}
}
void add_part()
{
temp = (struct part *) malloc(sizeof(struct part));
printf("Enter the partno,partname,modelno and description: ");
scanf("%s%s%s%s", temp->partno,temp->name,temp->model,temp->desc);
temp->link = first;
first = temp;
printf("\n Part added successfully \n");
}
/* b. Remove an obsolete part (by part number or model number) */
void remove_part()
{
char key[20];
if (first == NULL)
{
printf("\n Repository is empty \n");
return;
}
printf("\nEnter the part number or model number to remove: ");
scanf("%s", key);
prev = NULL;
cur = first;
while (cur != NULL)
{
if (strcmp(cur->partno, key) == 0 || strcmp(cur->model, key) == 0)
{
if (prev == NULL)
first = cur->link;
else
prev->link = cur->link;
printf("\n Part %s (%s) removed \n", cur->partno, cur->name);
free(cur);
return;
}
prev = cur;
cur = cur->link;
}
printf("\n No part with part number/model '%s' found \n", key);
}
void search_part()
{
char key[20];
int c = 0;
if (first == NULL)
{
printf("\n Repository is empty \n");
return;
}
printf("\nEnter the part number or model number: ");
scanf("%s", key);
cur = first;
while (cur != NULL)
{
if (strcmp(cur->partno, key) == 0 || strcmp(cur->model, key) == 0)
{
printf("\n--- Part Details ---\n");
printf("Part Number : %s\n", cur->partno);
printf("Part Name : %s\n", cur->name);
printf("Model Number: %s\n", cur->model);
printf("Description : %s\n", cur->desc);
c++;
}
cur = cur->link;
}
if (c == 0)
printf("\n No part with part number/model '%s' found\n", key);
}