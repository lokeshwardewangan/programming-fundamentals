
class Cylinder {
    private float radius;
    private float height;

    public Cylinder(float r, float h) {
        this.radius = r;
        this.height = h;
    }

    public float Volume() {
        float s = 3.14f * radius * radius * height;
        return s;
    }
    public float surfaceArea() {
        float s = 2 * 3.14f * radius * (radius + height);
        return s;
    }

}

public class Cylinder1 {
    public static void main(String[] args) {
        Cylinder c1 = new Cylinder(4.0f, 3.5f);
        float area = c1.surfaceArea();
        float volume = c1.Volume();
        System.out.println("Area is : " + area);
        System.out.println("Volume is : " + volume);
    }
}