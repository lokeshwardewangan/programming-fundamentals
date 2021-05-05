// package Sorting;

public class BubbleSort {

    // function which prints array
    public static void printArr(int arr[]) {
        for (int i = 0; i < arr.length; i++) {
            System.out.print(arr[i] + " ");
        }
    }

    public static void main(String args[]) {
        // bubble sort

        int[] numbers = { 7, 6, 9, 1, 5, 2, 4 };


        System.out.println("Q: array = ");
        printArr(numbers);

        for (int i = 0; i < numbers.length; i++) {
            for (int j = 0; j < numbers.length - i - 1; j++) {
                if (numbers[j] > numbers[j + 1]) {
                    int temp = numbers[j];
                    numbers[j] = numbers[j + 1];
                    numbers[j + 1] = temp;
                }
            }
        }

        System.out.println("\n\nSorted array is : ");
        printArr(numbers);

    }
}
