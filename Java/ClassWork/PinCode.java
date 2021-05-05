
import java.util.Scanner;

class PincodeException extends Exception {
    public PincodeException(String message) {
        super(message);
    }
}

public class PinCode {

    // 110001 and 855126

    public static void main(String args[]) {

        // making scanner object
        Scanner sc = new Scanner(System.in);

        System.out.println("Enter Your Pincode no : ");
        int pinCodeNo = sc.nextInt();
        try {

            if (pinCodeNo >= 110001 && pinCodeNo <= 855126) {
                System.out.println("Valid Pincode number");
            } else {
                throw new PincodeException("Invalid Pincode Number");
            }
        } catch (PincodeException p) {
            System.out.println("Invalid Pincode Number");
        }

    }

}
