class myexception extends Exception {
    public String toString() {
        return ("division by zero");
    }
}
public class prog7 {
    static void compute(int a,int b) {
        if(b==0) {
            try {
                throw new myexception();
            } catch(myexception e) {
                System.out.println(e);
            } finally {
                System.out.println("program ended");
            }
        } else
            System.out.println("result:"+(a/b));
    }
    public static void main(String args[]) {
        compute(100,20);
        compute(50,0);
    }
}