import java.util.Scanner;

public class KeyInArrays {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);

        System.out.println("Enter No of int : ");
        int num = sc.nextInt();

        int[] elem = new int[num];

        System.out.println("ENter " + num + " element : ");
        for (int i = 0; i < elem.length; i++) {
            elem[i] = sc.nextInt();
        }

        System.out.println("Which number you search : ");
        int key = sc.nextInt();

        for (int i = 0; i < elem.length; i++) {
            if (key == elem[i]) {
                System.out.println(key + " is present");
                System.exit(0);
            } 
        }
        System.out.println(key+ " is not present");

        sc.close();
    }
}
