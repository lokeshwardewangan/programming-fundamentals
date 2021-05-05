#include <stdio.h>

struct employ
{
    char name[10];
    int hour;
};

int main()
{
    int n, t_h = 0, t_p = 0, e_h;
    printf("\nHow many Employee Want calculte : ");
    scanf("%d", &n);
    struct employ a[n];
    for (int i = 0; i < n; i++)
    {
        printf("\nThe Employee No : %d \nEnter Employee name : ", i + 1);
        scanf("%s", &a[i].name);
        printf("Enter Working Hours : ");
        scanf("%d", &a[i].hour);
        if (a[i].hour > 40)
        {
            e_h = a[i].hour - 40;
            printf("Extra Hour : %d , Extra pay %d\n ", e_h, e_h * 100);
            t_h = t_h + e_h;
            t_p = t_p + t_h * 100;
        }
        else
        {
            printf("You have not Extra Hours \n");
        }
    }
    printf("\nThe Totel Hours is %d", t_h);
    printf("\nThe totel PayMent is %d", t_p);

    return 0;
}