#include <stdio.h>
int main() 
{
    int a,b,c;
    while (1) {
        printf("\n\nEnter three Numbers\n");
        scanf("%d %d %d",&a,&b,&c);
        if (a>b) {
            if (a>c) {
                if (c>b) {
                    printf("%d is 2nd greatest",c);
                }
                else {
                    printf("%d is 2nd greatest",b);
                }
            }
            else {
                printf("%d is 2nd Greatest\n",a);
            }
        }
        else if (b>a) {
            if (b>c) {
                if (a>c) {
                    printf("%d is 2nd Greatest",a);
                }
                else {
                    printf("%d is 2nd Greatest",c);
                }
            }
            else {
                printf("%d is 2nd Greatest",b);
            }
        } 
    }
    return 0;
}


// WITHOUT IF UNDER IF 
 /*   int a,b,c;

    printf("Enter Three Number\n");
    scanf("%d %d %d",&a,&b,&c);
    if (a>b && b>c || a<b && b<c) {
        printf("\n%d is 2nd Greatest",b);
    }
    else if (b<a && a<c || b>a && a>c) {
        printf("\n%d is 2nd Greatest",a);
    }
    else if (a>c && c>b || a<c && c<b) {
        printf("\n%d is 2nd Greatest",c);
    }
    return 0;
}
*/
