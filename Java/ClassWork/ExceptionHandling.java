
import java.io.DataInputStream;
import java.io.IOException;

public class ExceptionHandling {
    public static void main(String[] args) {

        try {

            DataInputStream sc = new DataInputStream(System.in);
            int a, b, c;

            System.out.println("Enter 1st Num : ");
            a = Integer.parseInt(sc.readLine());

            System.out.println("Enter 1st Num : ");
            b = Integer.parseInt(sc.readLine());

            c = a + b;
            System.out.println("Sum is : " + c);
        } catch (IOException e) {
            System.out.println(e);
        }

        catch (Exception e) {
            System.out.println(e);
        }

    }
}
