
// object class is using for close to real world

// one file contains only one public keywords bydefault public
class Employee {
    // by default public so no need to write
    int id;
    String name;
    int salary;

    void printDetails() {
        System.out.println("Id of lokeshwar : " + id);
        System.out.println("name of lokeshwar : " + name);
    }

    int getSalary()
    {
        return salary;
    }
}

public class firstClassProgram {
    public static void main(String[] args) {
        // Instantialting a new employee object
        Employee lokeshwar = new Employee();
        // properties and attributes
        lokeshwar.id = 343;
        lokeshwar.name = "Dewangan";
        lokeshwar.salary = 200000;

        int salary = lokeshwar.getSalary();
        System.out.println("salary of lokehwar "+salary);

        // printing attribute
        System.out.println("Id of lokeshwar : " + lokeshwar.id);
        System.out.println("name of lokeshwar : " + lokeshwar.name);
        lokeshwar.printDetails();

        // making 2nd object
        Employee John = new Employee();
        John.id = 45;
        John.salary = 20000;
        John.name = "kumar JOhn";
        John.printDetails();
    }
}
