
// class Thread1 implements Runnable {
//     public void run() {
//         int i = 0;
//         while (i <= 1000) {
//             System.out.println("First thread");
//             i++;
//         }
//     }
// }

class Thread2 implements Runnable {
    public void run() {
        int i = 0;
        while (i <= 1000) {
            System.out.println("Second thread");
            i++;
        }
    }
}

public class RunnableConcept {
    public static void main(String[] args) {

        Runnable t1 = () -> {
            int i = 0;
            while (i <= 1000) {
                System.out.println("First thread");
                i++;
            }
        };

        Runnable t2 = () -> {
            int i = 0;
            while (i <= 1000) {
                System.out.println("Second thread");
                i++;
            }
        };

        Thread thread1 = new Thread(t1);
        Thread thread2 = new Thread(t2);

        thread1.start();
        thread2.start();

    }
}
