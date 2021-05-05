
import java.util.*;

public class MaxElem {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);

        System.out.println("Enter no of elem in array : ");
        int num = sc.nextInt();
        int[] arr = new int[num];

        System.out.println("Enter " + num + " elements : ");
        for (int i = 0; i < arr.length; i++) {
            arr[i] = sc.nextInt();
        }

        int max = arr[0], min=0;
        for (int i = 0; i < arr.length; i++) {
            if (max < arr[i]) { 
        // if having any number that is greater than max then store in max to make maximum
                max = arr[i];
            } else {
                min = arr[i];
            }
        }

        System.out.println("Max is " + max);
        System.out.println("Min is " + min);

        sc.close();
    }
}
