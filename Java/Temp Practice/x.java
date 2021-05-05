import java.util.*;
import java.io.*;

class Shape {
	protected String shapeType;

	public Shape(String shapeType) {
		this.shapeType = shapeType;
	}

	public void printMyType() {
		System.out.println(this.shapeType);
	}
}

class Square extends Shape {
	private int length;

	public Square(int l) {
		super("square");
		this.length = l;
	}

	public int calculateArea() {
		return this.length * this.length;
	}

	@Override
	public void printMyType() {
		System.out.println(this.shapeType);
	}
}

class Rectangle extends Shape {
	private int length;
	private int breadth;

	public Rectangle(int l, int b) {
		super("rectangle");
		this.length = l;
		this.breadth = b;
	}

	public int calculateArea() {
		return this.length * this.breadth;
	}

	@Override
	public void printMyType() {
		System.out.println(this.shapeType);
	}
}

class Solution {
	public static void main(String args[]) {
		Square s = new Square(5);
		s.printMyType();
		System.out.println(s.calculateArea());

		Rectangle r = new Rectangle(5, 4);
		r.printMyType();
		System.out.println(r.calculateArea());
	}
}
