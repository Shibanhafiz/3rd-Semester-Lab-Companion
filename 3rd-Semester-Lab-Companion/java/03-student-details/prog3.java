import java.util.Scanner;

class Student
{
String USN,NAME,BRANCH;
long PHONE;
Scanner sc = new Scanner(System.in);

void insert()
{
    System.out.println("Enter the USN");
    USN=sc.next();
    System.out.println("Enter the NAME");
    NAME=sc.next();
    System.out.println("Enter the BRANCH");
    BRANCH=sc.next();
    System.out.println("Enter the PHONE");
    PHONE=sc.nextLong();
}
void display()
{
    System.out.println(USN+"\t"+NAME+"\t"+BRANCH+"\t"+PHONE+"\t");
}

}

public class prog3 {
public static void main(String args[]){
Scanner sc =new Scanner(System.in);
System.out.println("Enter the number of students");
int N =sc.nextInt();
Student st[] = new Student[N];
for (int i=0;i<N;i++)
{
System.out.println("Enter the details of students"+(i+1));
st[i] = new Student();
st[i].insert();
}
System.out.println("---------------------------------------------------");
System.out.println("USN\t\tNAME\tBRANCH\tPHONE\t");
System.out.println("---------------------------------------------------");
for(int i=0;i<N;i++){
st[i].display();
}
}

}