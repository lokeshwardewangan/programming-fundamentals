
import java.util.Scanner;

public class ReverseArray {
    public static void main(String[] args)
    {
        Scanner sc = new Scanner(System.in);

        System.out.println("Enter No of Elements : ");
        int ele = sc.nextInt();

        int[] num = new int[ele];
        System.out.println("Enter "+ele+" elements : ");
        for(int i=0; i<num.length; i++)
        {
            num[i] = sc.nextInt();
        }

        int l = num.length;

        // reverse algorithm
        for(int i=0; i<l; i++)
        {
            int x = l-1-i;
            // num[i] , num[l-i-1]
            int temp = num[i];
            num[i] = num[x];
            num[x] = temp;
        }

        // printing reversing arrays
        System.out.println("Reversed Array is : ");
        for(int element:num)
        {
            System.out.print(element);
            System.out.print(" ");
        }

        sc.close();
    }    
}
