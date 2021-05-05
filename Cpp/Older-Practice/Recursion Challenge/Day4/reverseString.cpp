
#include <iostream>
#include <string.h>
using namespace std;

void print(string &arr, int size)
{
    cout << "\n";
    for (int i = 0; i < size; i++)
    {
        cout << arr[i] << " ";
    }
}


int reverse(string &arr, int i, int j)
{
    print(arr, 9);
    if (i > j)
        return -1;

    swap(arr[i], arr[j]);
    return reverse(arr, i + 1, j - 1);
}

int main()
{
    string name = "lokeshwar";
    string name1;
    strcpy();
    int size = name.length();
    cout << "\nBefore calling reverse function : " << endl;
    print(name, size);
    reverse(name, 0, size - 1);
    cout << "\nAfter calling reverse function : " << endl;
    print(name, size);
    cout << 
    return 0;
}