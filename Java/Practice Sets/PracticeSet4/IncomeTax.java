import java.util.Scanner;

public class IncomeTax {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        System.out.println("Enter Your income in lac : ");
        float income = sc.nextFloat();
        float tax=0;

        if (income >= 2.5f && income < 5.0f) {
            tax = (income / 100) * 5;
        }
        else if(income >= 5.0f && income<10f)
        {
            tax = (income/100)*20;
        }
        else if(income >= 10.0f )
        {
            tax = (income/100)*20;
        }
        else{
            System.out.println("Not need to pay tax :)");
        }
        System.out.println("Your Paying tax is "+tax+"  rupees :)");


        sc.close();
    }
}
