#include <stdio.h>
int main(int argc, char const *argv[])
{
    int a,b,c;
    while(1) 
    {
        printf("\nI Know Bigget Value B/t 3 Numbers\n");
        printf("Enter 3 Numbers\n");
        scanf("%d %d %d",&a,&b,&c);
        if (a>b) {
            if (a>c) {
             printf("%d is Greatest",a);
            }
            else {
            printf("%d is Greatest",c);
            }
        }
        else {
            if (b>c) {
             printf("%d is Greatest",b);
            }
            else {
            printf("%d is Greatest",c);
         }
        }
        printf("\n");
        printf("- - - - - - -\n ");

        printf("\b");
    }

    return 0;
}
