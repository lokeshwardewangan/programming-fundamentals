// package PracticeSet5;

// Question :
// * * * * *
// * * * *
// * * *
// * *
// *

import java.util.Scanner;

public class GivenPattern {
    public static void main(String[] args)
    {
        Scanner sc = new Scanner(System.in);
        System.out.println("Enter number of lines : " );
        int row = sc.nextInt();
        System.out.println("Ans pattern is : ");

        for(int i=0; i<row; i++)
        {
           
            for(int j=i; j<row; j++)
            {
                System.out.print("* ");
            }
            System.out.println("");

        }

        // for(int i=row; i>0; i--)
        // {
           
        //     for(int j=i; j>0; j--)
        //     {
        //         System.out.print("* ");
        //     }
        //     System.out.println("");

        // }

        sc.close();
    }
}
