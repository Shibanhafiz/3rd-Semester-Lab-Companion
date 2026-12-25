#include<stdlib.h>
#include<stdio.h>
#define max 20
int s[max],top=-1,ch;
int i, elem;
void push();
void pop();
void display();
int main()
{
while(1)
{
printf("\n\n--------STACK OPERATIONS--------\n");
printf("1.Push\n2.Pop\n3.Display\n4.Exit:");
printf("\nEnter choice:");
scanf("%d",&ch);
switch(ch)
{
case 1: push();
break;
case 2: pop();
break;
case 3: display();
break;
case 4:
exit(0);
}
}
}
void push()
{
printf("\nEnter the element to be inserted:");
scanf("%d",&elem); if(top==max-1)
printf("\nStack overflow");
else
s[++top]=elem;
}
void pop()
{
if(top==-1)
printf("\nStack underflow");
else
printf("\nPopped element is:%d",s[top--]);
}
void display()
{
if(top==-1)
printf("\nStack underflow");
else
{
printf("\n Stack elements are:");
for(i=0;i<=top;i++)
printf("\t%d",s[i]);
}
}
