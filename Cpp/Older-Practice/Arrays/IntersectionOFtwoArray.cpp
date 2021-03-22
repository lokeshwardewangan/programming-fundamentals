#include <iostream>
using namespace std;

printArray(int arr[], int size)
{
    for (int i = 0; i < size; i++)
    {
        cout << arr[i] << " ";
    }
}

void interSection(int a[], int b[], int s1, int s2)
{
    int count = 0, c[10];
    for (int i = 0; i < s1; i++)
    {
        for (int j = 0; j < s2; j++)
        {
            if (a[i] == b[j])
            {
                c[count++] = a[i];
            }
        }
    }

    printArray(c, count-1);
}

int main()
{
    int a[20], b[20], c[20], s1, s2;
    cout << "Enter size of two arrays : ";
    cin >> s1 >> s2;
    cout << "Enter 1st Array " << s1 << " elements : " << endl;
    for (int i = 0; i < s1; i++)
    {
        cin >> a[i];
    }
    cout << "\nEnter 2nd Array " << s2 << " elements : " << endl;
    for (int i = 0; i < s2; i++)
    {
        cin >> b[i];
    }

    interSection(a, b, s1, s2);

    return 0;
}