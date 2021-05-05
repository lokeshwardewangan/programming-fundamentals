
// Clear bit clearing reset bit
// Q : Clear the third bit (pos = 2) of the number n. (n==0101);
// Step : 
// 1. Bit mask : 1<<i
// 2. Operation : AND with NOT

public class ClearBit {
    public static void main(String[] args) {

        int n = 5;
        int pos = 2;
        int bitMask = 1 << pos;

        int notBitMask = ~(bitMask);

        int result = notBitMask & n;
        System.out.println(result);

    }
}
