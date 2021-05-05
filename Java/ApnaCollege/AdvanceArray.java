import java.util.Scanner;

public class AdvanceArray {
    public static void main(String args[]) {
        Scanner sc = new Scanner(System.in);

        System.out.println("Enter rows : ");
        int rows = sc.nextInt();

        System.out.println("Enter cols : ");
        int cols = sc.nextInt();

        int[][] matrix = new int[rows][cols];

        // input
        System.out.println("Enter values : ");
        for (int i = 0; i < rows; i++) {
            for (int j = 0; j < cols; j++) {
                matrix[i][j] = sc.nextInt();
            }
        }

        System.out.println("Enter searching eleme : ");
        int key = sc.nextInt();

        // Output of matrix
        // for (int i = 0; i < rows; i++) {
        // for (int j = 0; j < cols; j++) {
        // System.out.println("maxtrix[" + i + "," + j + "] : " + matrix[i][j]);
        // }
        // }

        // searched key
        int tempKey = 0;
        for (int i = 0; i < rows; i++) {
            for (int j = 0; j < cols; j++) {
                if (matrix[i][j] == key) {
                    tempKey = matrix[i][j];
                    System.out.println("Key position : " + "[" + i + "," + j + "]");
                    break;
                }
            }
        }
        if (!(tempKey == key)) {
            System.out.println("Not found numbers");
        }

        sc.close();

    }
}
