
class Area {
    public float area = 0;

    // area of circle
    Area(float r) {
        area = r;
        System.out.println("Area is : "+area);

    }

    // area of rectangle
    Area(float l, float w) {
        area = l * w;
        System.out.println("Area is : "+area);
    }

    public void display()
    {
        System.out.println("Area is : "+this.area);
    }

}

public class Area4 {
    public static void main(String[] args) {
        Area circle = new Area(5.5f);
        Area rectangle = new Area(5.5f, 4.2f);
        circle.display();
        rectangle.display();

    }
}
