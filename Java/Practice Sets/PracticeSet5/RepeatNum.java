import java.util.Scanner;


public class RepeatNum {
    public static void main(String[] args)
    {
        Scanner sc = new Scanner(System.in);
        System.out.println("Enter number :");
        int num = sc.nextInt();
        System.out.println("Enter repeating times ");
        int repeat = sc.nextInt();
        for(int i=0; i<repeat; i++)
        {
            System.out.print(num+" ");
        }
        sc.close();
    }    
}
