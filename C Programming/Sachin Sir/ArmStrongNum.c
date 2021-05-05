#include <stdio.h>
#include <math.h>

/*
int armstrong(int inpt);

void main()
{
    int num;
    printf("Enter Number : ");
    scanf("%d", &num);
    int sum = armstrong(num);
    if(sum ==num)
        printf("Yes! Armstrong Num");
    else
        printf("No! Armstrong Num");

}

int armstrong(int inpt)
{
    int rem, count = 0;
    int temp = inpt;
    while (inpt > 0)
    {
        inpt = inpt / 10;
        count++;
    }

    inpt = temp;
    int add, sum = 0;
    while (inpt > 0)
    {
        rem = inpt % 10;
        inpt = inpt / 10;
        add = pow(rem, count);
        printf("add is %d\n",add);
        sum = sum + add;
    }
    return sum;
}

*/

void main()
{
    for (int i = 11; i <= 31000; i++)
    {
        int inpt = i;
        int rem, count = 0;
        int temp = inpt;
        while (inpt > 0)
        {
            inpt = inpt / 10;
            count++;
        }

        inpt = temp;
        int add, sum = 0;
        while (inpt > 0)
        {
            rem = inpt % 10;
            inpt = inpt / 10;
            add = pow(rem, count);
            sum = sum + add;
        }
        if (sum == temp)
            printf("%d is Armstrong Num\n", i);
    }
}
