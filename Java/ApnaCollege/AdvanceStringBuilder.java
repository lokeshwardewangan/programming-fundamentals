
 

public class AdvanceStringBuilder {
    // ADVANCE OF STRING : StringBuilder
    // it modified current String without making new elements in heap

    public static void main(String args[]) {
        StringBuilder sb = new StringBuilder("LokeshwarProgrammer");

        // append in string
        sb.append("Java");// now original string is changed

        // insert in String
        sb.insert(2,'n');

        // delete extra n
        sb.delete(2,3); // only here 2 is not included


        System.out.println(sb);// prints Hello Java
    }
}


