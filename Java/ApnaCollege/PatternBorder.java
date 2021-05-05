public class PatternBorder {
    public static void main(String args[]) {
        // selection sorting technique

        for (int i = 0; i < 10; i++) {
            for (int k = 1; k <= i; k++) {
                System.out.print("  ");
            }
            for (int j = 0; j < 10; j++) {
                if (i == j) {
                    System.out.print("*");
                }

            }
            for (int k = 10 - i; k >= i; k--) {
                System.out.print("__");
            }

            // traingle border
            // for (int k = 10; k >= i; k--) {
            // System.out.print(" ");
            // }

            for (int j = 0; j < 10; j++) {
                if (i + j == 9) {
                    System.out.print("*");
                }
            }
            System.out.println();
        }

    }
}
