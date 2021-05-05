import java.util.Scanner;

public class UrlCheking {
    public static void main(String[] args) {
        // String s1 = ".com";
        // String s2 = ".org";
        // String s3 = ".in";

        Scanner sc = new Scanner(System.in);
        System.out.println("Enter Website full name : ");
        String name = sc.nextLine();
        ;

        // if(name.contains(s1) || name.contains(s3) || name.contains(s2))
        // {
        // System.out.println("Given Website is valid :)");
        // }
        // else{
        // System.out.println("Not valid website :)");
        // }

        if (name.endsWith(".com")) {
            System.out.println("It is Commercial website :");
        } else if (name.endsWith(".in")) {
            System.out.println("It is Indian website :)");
        } else if (name.endsWith(".org")) {
            System.out.println("It is organizational website :)");
        } else {
            System.out.println("Invalid website name :)");
        }

        sc.close();
    }
}
