import java.io.BufferedReader;
import java.io.IOException;
import java.io.InputStreamReader;

class InputBuffered {

	public static void main(String args[]) throws IOException {

		// 1. FIRST METHODS
		
		// INput from user
		// System.out.println("Enter A Number");
		// int num = System.in.read();
		// System.out.println(num);
		
		System.out.println("Enter A Number");
		// InputStreamReader need InputStream object as parameter
		InputStreamReader in = new InputStreamReader(System.in);

		// bufferedReader need constructor argument object of Reader
		BufferedReader bf = new BufferedReader(in);

		// or we can directly use that
		// BufferedReader bf = new BufferedReader(new InputStreamReader(System.in));

		// readLine give string input so need to change in integer
		int number = Integer.parseInt(bf.readLine());
		System.out.println(number);
		
		bf.close(); // must close the resources


		// 2. SECOND METHODS
		

	}
}
