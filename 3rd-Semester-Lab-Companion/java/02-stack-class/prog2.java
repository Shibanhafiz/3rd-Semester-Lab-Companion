import java.util.Scanner;

class stack
{
int top=-1;
int size=10;
int stk[]=new int[size];
Scanner sc = new Scanner(System.in);

void push()
{
if(top==size-1){
System.out.println("STACK is FULL");
}
else{
System.out.println("Enter the element to be pushed");
int element = sc.nextInt();
stk[++top]=element;
}
}
void pop()
{
if(top==-1){
System.out.println("STACK is EMPTY");
}
else
{
System.out.println(stk[top--]+"POPPED SUCCESSFULLY");
}
}
void display()
{
if(top==-1){
System.out.println("STACK is EMPTY");
}
else
{
System.out.println("content of STACK");
for(int i=top;i>-1;i--)
{
System.out.println(stk[i]);
}
}
}

}
public class prog2 {
public static void main(String args[]){
Scanner sc = new Scanner(System.in);
stack st = new stack();
while(true){
System.out.println("1.push  2.pop  3.diplay  4.exit");
System.out.println("enter the choice");
int ch = sc.nextInt();
switch(ch){
case 1:  st.push();
break;
case 2:  st.pop();
break;
case 3:  st.display();
break;
case 4:  System.exit(0);
default: System.out.println("invalid choice");

}
}

}
}