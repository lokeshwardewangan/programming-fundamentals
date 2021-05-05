// Question 19: In an array of numbers, find how many times does a number 'x' occurs.

#include <stdio.h>
int main()
{
    int un, a[10], len, count = 0;
    printf("Enter Lenth Arrays : ");
    scanf("%d", &len);
    printf("Enter array elements : \n");
    for (int i = 0; i < len; i++)
    {
        scanf("%d", &a[i]);
    }
    printf("which number how times know : ");
    scanf("%d", &un);

    for (int i = 0; i < len; i++)
    {
        if (a[i] == un)
        {
            count++;
        }
    }
    printf("%d number is Used %dth times ",un,count);

    return 0;
}
