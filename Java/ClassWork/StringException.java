
import java.io.DataInputStream;
import java.io.IOException;
// import java.io.ArithmeticException;

public class StringException {
    public static void main(String[] args) {
        try {

            DataInputStream sc = new DataInputStream(System.in);

            String name, branch;

            System.out.println("enter Your Name : ");
            name = sc.readLine();
            System.out.println("enter Your branch : ");
            branch = sc.readLine();

            System.out.println("Your name is : " + name + " and Branch is : " + branch);
        } catch (IOException e) {
            System.out.println(e);
        } 
        // catch (ArithmeticException e) {
        //     System.out.println(e);
        // }
         catch (Exception e) {
            System.out.println(e);
        }

    }
}
