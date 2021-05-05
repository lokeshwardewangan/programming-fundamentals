import java.util.Scanner;

public class LeapYear {
    public static void main(String[] args)
    {
        Scanner sc = new Scanner(System.in);
        System.out.println("Enter Year :  ");
        int year = sc.nextInt();
        int leap = year%4;
        if(leap == 0)
        {
            System.out.println("Leap year :)");
        }
        else{
            System.out.println("Not a Leap year :)");
        }

        sc.close();
    }
}
