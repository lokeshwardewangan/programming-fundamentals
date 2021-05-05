
// import java.util.Scanner;

class Employee {
    int id = 90;
    String name;

    public void printDetails() {
        System.out.println("First employee id : " + this.id + " And name is " + this.name);
    }

    public String getName() {
        return this.name;
    }

    public void setName(String newName) {
        this.name = newName;
    }
}


class Squre{
    public int side;
    public void setSide(int newSide){
        this.side = newSide;
    }
    // Area of squre method
    public int Area(){
        return (side*side);
    }
}

public class BasicClass {
    public static void main(String args[]) {

        // object of scanner class
        // Scanner sc = new Scanner(System.in);

        System.out.println("Lokeshwar");
        Employee Lp = new Employee();
        // Lp.id = 3434;
        // Lp.name = "Lokeshwar";
        Lp.setName("Lokeshwar");
        System.out.println("Employee name : " + Lp.getName());
        // Lp.printDetails();


        // Area class objects
        Squre s1 = new Squre();
        s1.setSide(5);
        System.out.println("Area is " + s1.Area());
        
    }
}