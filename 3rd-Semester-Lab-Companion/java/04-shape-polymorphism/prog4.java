class shape
{
void draw()
{
System.out.println("drawing shapes");
}
void erase()
{
System.out.println("erase shapes");
}
}
class Circle extends shape
{
void draw()
{
System.out.println("drawing Circle");
}
void erase()
{
System.out.println("erasing Circle");
}
}
class Triangle extends shape
{
void draw()
{
System.out.println("drawing Triangle");
}
void erase()
{
System.out.println("erasing Triangle");
}
}
class Square extends shape
{
void draw()
{
System.out.println("drawing square");
}
void erase()
{
System.out.println("erasing square");
}
}

public class prog4 {
public static void main(String args[])
{
shape sh=new shape();
sh.draw();
System.out.println("----------------------------------------");
Circle c=new Circle();
c.draw();
Triangle t=new Triangle();
t.draw();
Square s=new Square();
s.draw();
System.out.println();
sh.erase();
System.out.println("----------------------------------------");
c.erase();
t.erase();
s.erase();
}
}