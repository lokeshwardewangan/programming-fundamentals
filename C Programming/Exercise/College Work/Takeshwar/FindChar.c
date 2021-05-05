#include <stdio.h>
#include <stdlib.h>
int main(int argc, char const *argv[])
{
    int n;
    char a;
    printf("Enter lenght of Name : ");
    scanf("%d", &n);
    char name[n];
    printf("Enter Your Name :\n");
    for (int i = 0; i < n; i++)
    {
        scanf(" %c", &name[i]);
    }
    printf("Enter any Character of Name :");
    for (int i = 0; i < 1; i++)
    {
        scanf(" %c",&a);
    }
    
    int x = 1;
    for (int i = 0; i < n; i++)
    {
        if (name[i] == a)
        {
            printf("%d. Here %c is %dth index \n",x,a,i+1);
            x++;
        }
    }
    return 0;
}
