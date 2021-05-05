
import java.util.Scanner;

public class ArraySort {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);

        System.out.print("Enter array element : ");
        int num = sc.nextInt();

        int[] arr = new int[num];

        System.out.println("Enter arr element : ");
        for (int i = 0; i < arr.length; i++) {
            arr[i] = sc.nextInt();
        }

        // checking sorted or not
        for (int i = 0; i < arr.length; i++) {
            for (int j = i + 1; j < arr.length; j++) {
                if (arr[i] > arr[j]) {
                    System.out.println("Array is not Sorted!");
                    System.exit(0);
                }
            }
        }
        System.out.println("Array is sorted !");

        sc.close();
    }
}
