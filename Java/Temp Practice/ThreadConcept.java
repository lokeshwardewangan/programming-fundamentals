
class Thread1 extends Thread {
    public void run() {
        int sum = 0;
        int i = 1;
        while (i++ <= 20000) {
            sum += i;
            System.out.println(sum);
        }
        System.out.println("sum is : " + sum);
    }
}

class Thread2 extends Thread {
    public static int count = 0;

    public synchronized void run() {
        int i = 0;
        while (i++ <= 5000000)
            count++;
    }

    public int getCound() {
        return count;
    }
}

public class ThreadConcept {

    public static void main(String args[]) throws InterruptedException {
        // Thread1 t1 = new Thread1();
        Thread2 t2 = new Thread2();
        // t1.start();
        t2.start();
        // t1.join();
        t2.join();
        System.out.println("Count is : " + t2.getCound());
    }
}
