import java.util.Scanner;

public class IntOrNot {
    public static void main(String[] args)
    {
        Scanner sc = new Scanner(System.in);

        System.out.print("Enter int or Float : ");
        int a = sc.nextInt();
        System.out.println(a);
        sc.close();
    }
}
