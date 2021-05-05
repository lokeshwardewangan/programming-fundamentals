import java.util.Scanner;

public class multiplicationTable {
    static void multiTable(int a)
    {
        for(int i=1; i<=10; i++)
        {
            System.out.println(a+"*"+i+" = "+a*i);
        }
    }
    public static void main(String[] args)
    {
        Scanner sc = new Scanner(System.in);
        System.out.println("Enter Number : ");
        int n = sc.nextInt();
        multiTable(n);

        sc.close();

    }    
}
