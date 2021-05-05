
import java.util.Scanner;

public class AverageMarks {
    public static void main(String[] args)
    {
        Scanner sc = new Scanner(System.in);

        System.out.print("Enter no of friends : ");
        int no = sc.nextInt();

        int []marks = new int[no];

        System.out.println("Enter Physics marks of "+no+ " Friends");

        // 
        int sum=0;
        float ave;

        // Traditional for loop
        // for(int i=0; i<marks.length; i++)
        // {
        //     marks[i] = sc.nextInt();
        //     sum = sum + marks[i];
        // }

        // using forEach loop
        for(int element : marks)
        {
            marks[element] = sc.nextInt();
            sum = sum + marks[element];
        }

        ave = (float)(sum / 5);
        System.out.println("Average is : "+ave);

        sc.close();
    }
}
