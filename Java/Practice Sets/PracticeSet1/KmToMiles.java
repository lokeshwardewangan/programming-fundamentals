import java.util.Scanner;

public class KmToMiles {
    public static void main(String[] args)
    {
        Scanner sc = new Scanner(System.in);

        System.out.print("Enter Km : ");
        float km = sc.nextFloat();

        // we know 1mil = 1.4km
        float mil = km * 1.4f;
        System.out.println(km+" km is : "+ mil+" mil");

        sc.close();
    }    
}
