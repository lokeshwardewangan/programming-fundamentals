#include <stdio.h>
int main()
{
    int array[50], i=0,n, search;
    printf("Enter Number of elements in Arrays\n");
    scanf("%d", &n);
    printf("Enter %d elements\n", n);
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &array[i]);
    }
    printf("Enter number to search\n");
    scanf("%d", &search);
    for (int i = 0; i < n; i++)
    {
        if (array[i] == search)
        {
            printf("Your %d number is %dth position", array[i], i + 1);
            break;
        }
        else if (i+1 == n)
        {
            printf("Your %d number Not in Arrays", search);
        }
    }

    return 0;
}