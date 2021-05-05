import java.util.Scanner;



public class PracticeException {

    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        System.out.println("Enter no : ");
        String n = sc.nextLine();
        int flag = 0;
        int start = 0;
        int end = n.length()-1;

        while(start <= end){
            if(n.charAt(start) != n.charAt(end))
            {
                System.out.println("not palindrome");
                flag = 1;
                break;
            }
            start++;
            end--;
        }
        
        if(flag==0){
            System.out.println("Palindrome hai");
        }

        sc.close();
        
    }
}
