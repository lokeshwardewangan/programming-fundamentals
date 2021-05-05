
class ComplexNumbers {

	int real;
	int imaginary;
	// int real = 4;
	// int imaginary = 5;

	ComplexNumbers() {
		real = 4;
		imaginary = 5;
	}

	public void Plus(ComplexNumbers C2) {
		this.real += C2.real;
		this.imaginary += C2.imaginary;
	}

	public void Multiply(ComplexNumbers C2) {
		this.real = ((this.real * C2.real) - (this.imaginary * C2.imaginary));
		this.imaginary = ((this.real * C2.imaginary) + (C2.real * this.imaginary));
	}

	public void Print() {
		System.out.println(this.real + " + i" + this.imaginary);
	}

}

class Solution {

	public static void main(String args[]) {

		ComplexNumbers C1 = new ComplexNumbers();
		ComplexNumbers C2 = new ComplexNumbers();

		C2.real = 4;
		C2.imaginary = 5;

		C1.Plus(C2);
		C2.real = 6;
		C2.imaginary = 7;
		C1.Multiply(C2);
		C1.Print();
	}
}
