
class square{
    public int side;
    public int area()
    {
        return side*side;
    }
    public int perimeter()
    {
        return 4*side;
    }
    
}

public class Square3 {
    public static void main(String[] args)
    {
        square s1 = new square();
        s1.side = 5;
        int area = s1.area();
        int perimeter = s1.perimeter();

        System.out.println("Area is : "+area);
        System.out.println("Perimeter is : "+perimeter);
  
    }
}
