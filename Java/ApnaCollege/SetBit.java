
// set the 2nd bit (position = 1) of number n. (n=0101)
// step : 
// 1. Bitmask : 1 << i
// 2. Operation : OR


public class SetBit {

    public static void main(String args[]){   

        int n = 5;
        int pos = 1;
        int bitMask  = 1 << pos;

        // setting 1 position changing bit
        // set bit if 0 then 1 , if 1 then 0


        int newNumber = bitMask | n;
        // bit position is changes 
        System.out.println(newNumber);



        
    }
}
