
#include <iostream>
using namespace std;

void printArr(char *arr, int size)
{
    for(int i=0; i<size ; i++)
    {
        cout << i << "th : " << arr[i] << endl;
    }
}

int main()
{
    char arr[9] = {'l','o','k','e','s','h','w','a','r'};
    
    printArr(arr,9);   

    
}