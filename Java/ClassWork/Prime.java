
import java.util.Scanner;

public class Prime {
    public static void main(String args[]) {

        System.out.println("Enter Number : ");
        Scanner sc = new Scanner(System.in);
        int n = sc.nextInt();

        int i;
        for (i = 2; i < n; i++) {
            if (n % i == 0) {
                break;
            }
        }

        if (i == n) {
            System.out.println("Prime hai");
        } else {
            System.out.println("Not prime");
        }

        sc.close();

    }
}