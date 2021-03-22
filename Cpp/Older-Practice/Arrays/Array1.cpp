
#include <iostream>
using namespace std;


void printArr(int arr[], int size)
{
    for(int i=0; i<size; i++)
    {
        cout << i << "th : " << arr[i] << endl;
    }
}

int main()
{
    // array is shimilar type of data in contigious memory location
    int arr[13] = {2};


    printArr(arr,13);

    return 0;
}