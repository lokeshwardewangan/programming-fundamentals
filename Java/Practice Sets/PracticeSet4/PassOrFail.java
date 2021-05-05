import java.util.Scanner;

public class PassOrFail {
    public static void main(String[] args)
    {
        Scanner sc = new Scanner(System.in);
        System.out.print("Enter 1st sub marks : ");
        int s1 = sc.nextInt();
        System.out.print("Enter 2nd sub marks : ");
        int s2 = sc.nextInt();
        System.out.print("Enter 3rd sub marks : ");
        int s3 = sc.nextInt();

        int sum = s1+s2+s3;
        float ave = sum / 3;
        
        if(s1>33 && s2>33 && s3>33)
        {
            System.out.println("You Pass by "+ave+" % :)");
        }
        else if(s1>33 && s2>33 && s3<33 || s1>33 && s3>33 && s2<33 || s3>33 && s2>33 && s1<33)
        {
            System.out.println("You failed in 1 sub :)");
        }
        else if(s1<33 && s2>33 && s3<33 || s1<33 && s3>33 && s2<33 || s3<33 && s1>33 && s2<33)
        {
            System.out.println("You failed in 2 sub :) ");
        }
        else
        {
            System.out.println("You failed in all subject :)");  
        }

        sc.close();
    }    
}
