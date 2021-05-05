
import java.util.Scanner;


// String is immutable
// whenever creating string then made elements and it points value of string in heap
// when doing changes in string then it make new String and remove previous pointer 
// and points to new pointer


// ADVANCE OF STRING : StringBuilder
// it modified current String without making new elements in heap

public class Strings {
    public static void main(String args[]) {

        Scanner sc = new Scanner(System.in);

        // System.out.println("Enter Your name : ");
        // String fname = sc.nextLine();
        String fname = "Lokeshwar";

        // System.out.println("Enter last name : ");
        // String lname = sc.nextLine();
        String lname = "Prasad";

        String fullName = fname + " " + lname;
        System.out.println(fullName);

        // METHODS OF STRINGS

        // 1. length
        System.out.println("Length is : " + fullName.length());
        // 2. charAt(i)
        System.out.println("charAt(2) : " + fullName.charAt(2));

        // print string char by char
        // System.out.println("Your name is : ");
        // for (int i = 0; i < fullName.length(); i++) 
        // {
        //     System.out.print(fullName.charAt(i));
        // }

        // 3.compareTo : if equls string then 0
        String name1 = "Lokeshwar";
        String name2 = "Mokeshwar";
        System.out.println(name1.compareTo(name2));

        // why cannot use == comparison operator because 
        // some cases it give wrong value ex. object values

        // 4. substring(begin,ending)
            // making new String
        String newName = fullName.substring(9);
        // if not giving endIndex then it take full length
        System.out.println(newName);


        String f1 = "MyName";
        f1 = "Yourname";
        System.out.println(f1);

        sc.close();
    }
}
