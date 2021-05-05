import java.util.Scanner;

public class WhatDay {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        int date;
        do {

            System.out.println("Enter Date 1 to 31 : ");
            date = sc.nextInt();
        } while (date < 0 || date > 31);

        int day = date % 7;
        if (day == 1) {

            System.out.println("Monday :)");
        } else if (day == 2) {

            System.out.println("Tueday :)");
        } else if (day == 3) {

            System.out.println("Wednesday :)");
        } else if (day == 4) {

            System.out.println("Thursday :)");
        } else if (day == 5) {

            System.out.println("Friday :)");
        } else if (day == 6) {

            System.out.println("Saturday :)");
        } else {

            System.out.println("Sunday :)");
        }

        sc.close();
    }
}
