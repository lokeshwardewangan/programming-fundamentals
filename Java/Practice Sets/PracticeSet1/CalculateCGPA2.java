import java.util.Scanner;

public class CalculateCGPA2 {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        System.out.print("Enter 1st Marks of subject : ");
        int s1 = sc.nextInt();
        System.out.print("Enter 2nd subject marks : ");
        int s2 = sc.nextInt();
        System.out.print("Enter 3rd subject Marks : ");
        int s3 = sc.nextInt();
        System.out.print("Enter 4th Subject marks : ");
        int s4 = sc.nextInt();
        System.out.print("Enter 5th Subject marks : ");
        int s5 = sc.nextInt();

        int sum = s1 + s2 + s3 + s4 + s5;
        int ave = sum / 5;
        int cgpa = ave / 10;
        System.out.println("The Average is : " + ave);
        System.out.println("The CGPA is : " + cgpa);






        sc.close();
    }
}
