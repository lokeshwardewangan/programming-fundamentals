
import java.util.Scanner;

public class ArraySumFlaots {
    public static void main(String[] args)
    {
        Scanner sc = new Scanner(System.in);

        System.out.print("Entering no of floats : ");
        int num = sc.nextInt();

        // declaration of arrays
        int[] floatNum = new int[num];
        int sum = 0;
        

        System.out.println("Enter "+num+" floating numbers : ");
        for(int i=0; i<floatNum.length; i++)
        {
            floatNum[i] = sc.nextInt();    
            sum +=floatNum[i];
        }

        System.out.println("Sum of float is : "+sum);


        sc.close();
    }
}
