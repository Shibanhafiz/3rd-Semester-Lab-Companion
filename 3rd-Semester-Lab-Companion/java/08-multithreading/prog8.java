class MyThread extends Thread {
    MyThread() { super("AITM"); }
    public void run() {
        try {
            for (int n=5;n>0;n--) {
                System.out.println("child thread"+n);
                Thread.sleep(500);
            }
        } catch (InterruptedException e) {
            System.out.println("Main thread interrupted:");
        }
        System.out.println("child thread exiting");
    }
}
public class prog8 {
    public static void main(String args[]) {
        MyThread t = new MyThread();
        t.start();
        try {
            for(int n = 5;n > 0; n--) {
                System.out.println("Main Thread "+n);
                Thread.sleep(1000);
            }
        } catch (InterruptedException e) {
            System.out.println("main thread interrupted");
        }
        System.out.println("main thread exiting");
    }
}