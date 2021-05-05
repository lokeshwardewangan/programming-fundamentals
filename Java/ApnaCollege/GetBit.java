
// if we want to know nth position 0 or 1 then using get bit

// Q: Get the 3rd bit (position = 2) of number n (n=0101);
// Steps : 
// 1. Bit mask 1<<i  (i=position)
// 2. Operation : AND
// Final output is 0 then position bit is 0 otherthan bit is 1

public class GetBit {
    public static void main(String args[]) {

        int n = 5;
        int pos = 3;
        int bitMask = 1 << pos;

        if ((bitMask & n) == 0) {
            System.out.println("Bit is zero");
        } else {
            System.out.println("Bit is one");
        }
    }

}
