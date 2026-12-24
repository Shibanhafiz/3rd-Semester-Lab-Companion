package mypack;
public class student {
    public void calculateResult(String name, int m1, int m2, int m3) {
        int total = m1 + m2 + m3;
        double percentage = total / 3.0;
        System.out.println("\n--- STUDENT RESULT ---");
        System.out.println("Name: " + name);
        System.out.println("Total Marks: " + total);
        System.out.println("Percentage: " + percentage + "%");
        if(m1 < 35 || m2 < 35 || m3 < 35) {
            System.out.println("Result: FAIL");
        } else if(percentage >= 90) {
            System.out.println("Grade: A+");
            System.out.println("Result: PASS");
        } else if(percentage >= 75) {
            System.out.println("Grade: A");
            System.out.println("Result: PASS");
        } else if(percentage >= 60) {
            System.out.println("Grade: B");
            System.out.println("Result: PASS");
        } else {
            System.out.println("Grade: C");
            System.out.println("Result: PASS");
        }
    }
}