
import java.util.Scanner;

public class Sumthree {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        System.out.println("Enter 1st Number : " );
        int n1 = sc.nextInt();
        System.out.println("Enter 2nd Number : ");
        int n2 = sc.nextInt();
        System.out.println("Enter 3rd Number : ");
        int n3 = sc.nextInt();
        int sum = n1 + n2 + n3;
        System.out.println("Sum is : "+sum);



        sc.close();
    }
}
