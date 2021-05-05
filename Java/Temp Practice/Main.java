public class Main {
    public static void main(String[] args) {
        String str = "Hello, World!";
        
        // Print a substring starting from index 7
        String substring1 = str.substring(7);
        System.out.println(substring1);  // Output: World!
        
        // Print a substring from index 0 to index 5 (exclusive)
        String substring2 = str.substring(0, 5);
        System.out.println(substring2);  // Output: Hello
    }
}
