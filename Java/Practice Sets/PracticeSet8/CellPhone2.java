
class CellPhone{
    void ring()
    {
        System.out.println("Ringing .....");

    }
    void vibrate()
    {
        System.out.println("Vibrating.....");
    }
}

public class CellPhone2 {
    public static void main(String[] args)
    {
        CellPhone samsung = new CellPhone();
        samsung.ring();
        samsung.vibrate();
    }
}
