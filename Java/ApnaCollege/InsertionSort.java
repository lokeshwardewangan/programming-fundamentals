public class InsertionSort {

    public static void printArr(int arr[]) {
        for (int i = 0; i < arr.length; i++) {
            System.out.print(arr[i] + " ");
        }
    }      

    public static void main(String args[]) {

        // insertion sorting techniques

        int[] arr = { 7, 1, 2, 9, 4, 3, 8 };

        // unsorted array
        // let first index already sorted
        for (int i = 1; i < arr.length; i++) {
            int current = arr[i];
            int j = i - 1;
            while (current < arr[j] && j >= 0) {
                arr[j + 1] = arr[j];
                j--;
            }

            // place when j<0
            arr[j + 1] = current;
        }

        printArr(arr);

    }
}
