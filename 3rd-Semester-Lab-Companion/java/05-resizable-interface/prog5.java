interface resizable {
   void resizeWidth(int width);
   void resizeHeight(int height);
}
class rectangle implements resizable {
    int width,height;
    rectangle (int w,int h) { width = w; height = h; }
    public void resizeWidth(int w) { width = w; }
    public void resizeHeight(int h) { height = h; }
    public void show() {
        System.out.println("width="+width);
        System.out.println("height="+height);
    }
}
public class prog5 {
    public static void main (String args[]) {
        rectangle ob = new rectangle(40,50);
        System.out.println("before resize");
        ob.show();
        System.out.println("after resize");
        ob.resizeWidth(70);
        ob.resizeHeight(60);
        ob.show();
    }
}