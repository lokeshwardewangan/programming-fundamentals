


class ageException extends Exception {
    ageException(String s) {
        System.out.println(s);
    }
}

public class Voting {
    public static void main(String args[]) {

        int age = 16;
        try {
            if (age >= 18) {
                System.out.println("You are eligible for Vote");
            } else {
                throw new ageException("You cannot vote");
            }
        } catch (ageException s) {
            System.out.println("Under the catch block");
        }

    }
}
