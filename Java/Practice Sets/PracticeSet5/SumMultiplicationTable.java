// sum of numbers in multiplication table of 8
import java.util.Scanner;

public class SumMultiplicationTable {
    public static void main(String[] args)
    {
        Scanner sc = new Scanner(System.in);

        int sum=0;
        System.out.println("Enter number : ");
        int num = sc.nextInt();

        for(int i=1; i<=10; i++)
        {
            sum += num*i;
        }
        System.out.println("Sum of Multiplication of "+num+" is : "+sum);

        sc.close();
    }
}
