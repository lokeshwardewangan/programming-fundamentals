import java.util.Scanner;

public class ReverseMultiplication {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);

        System.out.println("ENter number of table : ");
        int num = sc.nextInt();

        System.out.println("Multiplication table is : ");
        for (int i = 10; i > 0; i--) {
            System.out.println(num + " * " + i + " = " + num * i);
        }

        sc.close();
    }
}
