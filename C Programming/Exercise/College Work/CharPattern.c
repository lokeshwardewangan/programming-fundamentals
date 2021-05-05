#include <stdio.h>

int cap(char a) {
    return for (int i = 65; i <= a; ++i)
        {
            for (int j = 65; j <= i; ++j)
            {
                printf("%c ", j);
            }
            printf("\n");
        }

    }

char smal(int a) {
    return 
    for (int i = 97; i <= a; ++i)
    {
        for (int j = 97; j <= i; ++j)
        {
            printf("%c ", j);
        }
        printf("\n");
    }

}
int main()
{
    int a;
    char input;
    printf("THIS IS CHARACTER PATTERN\n");
    printf("Enter 1 for Capital Letters\nEnter 2 for Small Letters\n");
    scanf("%d",&a);

    if (a==1) {
        printf("ENter Capital letter\n");
        scanf("%c",&input);
        cap(input);
    }
    else if (a==2) {
        printf("ENter Small letter\n");
        scanf("%c",&input);
        smal(input);
    }
    else {
        printf("You Entered invalid input\n");
    }
    // THIS IS CALLED ASCII  MEANS ( American Standard Code For Information Interchange) 
    // THIS IS MAKE STANDARD NUMBERS FOR CAPITAL AND SMALL LETTERS 
    // CAPITAL  A - Z   (Use 65 to 90)
    // Small a - z (use 97 to 126 )
    return 0;
}