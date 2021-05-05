import java.util.Scanner;

public class printingStart {
    static void printStar(int n)
    {
        for(int i=0; i<n; i++)
        {
            for(int j=0; j<i; j++)
            {
                System.out.format("* ");
            }
            System.out.println("");
        }
    }
    public static void main(String[] args)
    {
        Scanner sc = new Scanner(System.in);
        System.out.println("Enter Row : ");
        int row = sc.nextInt();
        printStar(row);

        sc.close();
    }
}
