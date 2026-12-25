import java.util.Scanner;
public class MATRIX {
 public static void main(String args[]) {
  Scanner sc = new Scanner(System.in);
  System.out.println("Enter the value of N"); int N = sc.nextInt();
  int a[][] = new int[N][N], b[][] = new int[N][N], c[][] = new int[N][N];
  System.out.println("Enter the value of Matrix a");
  for (int i=0;i<N;i++) for (int j=0;j<N;j++) a[i][j] = sc.nextInt();
  System.out.println("Enter the value of Matrix b");
  for (int i=0;i<N;i++) for (int j=0;j<N;j++) b[i][j] = sc.nextInt();
  System.out.println("Enter the value of Matrix c");
  for (int i=0;i<N;i++) { for (int j=0;j<N;j++) { c[i][j] = a[i][j]+b[i][j]; System.out.print(c[i][j]+" "); } System.out.println(); }
 }
}
