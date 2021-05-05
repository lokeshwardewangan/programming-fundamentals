
import java.util.Scanner;

public class MatrixAdditon {
    public static void main(String[] args)
    {
        Scanner sc = new Scanner(System.in);

        // declaring both matrix and sum
        int[][] First = new int[2][3];
        int[][] Second = new int[2][3];
        int[][] Sum = new int [2][3];


        // and then making by forEach (remember that)
        System.out.println("Enter First matrix of 2*3 : ");
        for(int i=0; i<First.length; i++)
        {
            for(int j=0; j<First[i].length; j++)
            {
                First[i][j] = sc.nextInt();
            }
        }

        System.out.println("Enter Second matrix of 2*3 : ");
        for(int i=0; i<Second.length ; i++)
        {
            for(int j=0; j<Second[1].length; j++)
            {
                Second[i][j] = sc.nextInt();
            }
        }

        // Adding both matrix
        // System.out.println("Sum of Matrix is : ");

        // for(int i=0; i<Sum.length; i++)
        // {
        //     for(int j=0; j<Sum[i].length; j++)
        //     {
        //         Sum[i][j] = First[i][j] + Second[i][j];
        //     }
        // }

        System.out.println("Sum of Matrix is : ");
        for(int i=0; i<Sum.length; i++)
        {
            for(int j=0; j<Sum[i].length; j++)
            {
                Sum[i][j] = First[i][j] + Second[i][j];
                System.out.print(Sum[i][j]);
                System.out.print(" ");
            }
            System.out.println("");
        }
    
        sc.close();

    }    
}
