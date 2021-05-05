
import java.util.Scanner;

public class ArrayBasics {
    public static void main(String args[]) {
        Scanner sc = new Scanner(System.in);


        System.out.println("Enter size : ");
        int size = sc.nextInt();

        // simple declaration of array
        int[] marks = new int[size];
        // if not giving values then bydefault 0 initialized

        System.out.println("Enter marks 3 : ");
        for (int i = 0; i < marks.length; i++) {
            marks[i] = sc.nextInt();
        }

        System.out.println("Marks are : ");
        for (int i = 0; i < marks.length ; i++) {
            System.out.println(marks[i]);
        }

        sc.close();

    }
}
