import java.util.Scanner;

public class print3 {
    public static void main(String[] args)
    {
        Scanner sc = new Scanner(System.in);
        System.out.println("Enter Your First Name : ");
        String firstName = sc.nextLine();
        // String firstName = new String();
        System.out.println("ENter Your middle name : ");
        String midName = sc.nextLine();
        System.out.printf("Hii! "+firstName+" "+midName+" You are lucky to run this program !");


        sc.close();
    }
}
