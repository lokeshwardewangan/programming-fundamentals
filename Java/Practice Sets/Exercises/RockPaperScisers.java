
import java.util.Scanner;

public class RockPaperScisers {
    public static void main(String[] args) {

        Scanner sc = new Scanner(System.in);
        int count = 0, inpt, win = 0, lose = 0;

        do {
            System.out.println("\n- - - - - - - - - - ");
            System.out.println("Choose one : ");
            System.out.println("  " + count + " Chance : ");
            System.out.println("\t1 for Rock :");
            System.out.println("\t2 for Paper :");
            System.out.println("\t3 for Scissor :");
            inpt = sc.nextInt();

            double randNum = Math.random() * 3;
            int rand = (int) Math.ceil(randNum);
            // System.out.println("rnd : "+rand);
            if (inpt == 1 && rand == 2) {
                System.out.println("You lose , System gen Paper ");
                lose++;
            } else if (inpt == 1 && rand == 3) {
                System.out.println("You win , System gen Scissor ");
                win++;
            } else if (inpt == 2 && rand == 1) {
                System.out.println("You win , system gen rock");
                win++;
            } else if (inpt == 2 && rand == 3) {
                System.out.println("You lose , system gen Scissor");
                lose++;
            } else if (inpt == 3 && rand == 1) {
                System.out.println("You lose , system gen Rock");
                lose++;
            } else if (inpt == 3 && rand == 2) {
                System.out.println("You win , system gen Paper");
                win++;
            } else if (inpt == 3 && rand == 3 || inpt == 2 && rand == 2 || inpt == 1 && rand == 1) {
                System.out.println("Game is tie :) ");
            } else {
                System.out.println("Enter valid input :)");
            }
        } while (10 != count++);
        if (win > lose) {
            System.out.println("\nYou win by " + win + " points :)");
        } else {
            System.out.println("\nYou loss by " + lose + " points :)");
        }

        sc.close();

    }
}
