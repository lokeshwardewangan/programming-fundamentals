


class Employee{
    int salary;
    int getSalary()
    {
        return salary;
    }
    String name;
    String getName()
    {
        return name;
    }
    void setName(String newName)
    {
        name = newName;
    }
}


public class EmployeeClass
{
    public static void main(String[] args) {
        Employee manager = new Employee();
        manager.setName("Lokeshwar");
        manager.salary =200000;

        System.out.println("Name of manager is "+manager.getName());
        System.out.println("Salary of manager : "+manager.getSalary());

        // change by new name lokeshwar to John
        System.out.println("above Change name lokeshwar to JOhn");
        manager.setName("John");
        System.out.println("name of manager is "+manager.getName());


        
    }
}