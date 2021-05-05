// This is Lokeshwar Prasad
#include <stdio.h>
int main(int argc, char const *argv[])
{
    int in1,in2,in3;
    do
    {  
        printf("\nEnter 1 for Start 0 for Quit\n");
        scanf("%d", &in1);
        switch (in1)
        {
            case(1):
                printf("\nThis is Converter of Lenght\n");
                printf("\tEnter 1 for 'Miles to Kms'\n");
                printf("\tEnter 2 for 'Foot to inch'\n"); 
                printf("\tEnter 3 for 'inch to cms'\n");
                printf("\tEnter 4 for 'Kg to Pouns'\n");
                printf("\tEnter 5 for 'Meter to inches'\n");
                printf("Please Enter\n");
                scanf("%d", &in2);
                switch(in2)
                {
                    case(1):
                        printf("How Miles You want Convert\n");
                        scanf("%d", &in3);
                        printf("\n%d miles in Km is %.1f\n",in3,in3*1.6);
                        printf("_ _ _ _ THANKS _ _ _ _\n");
                        break;
                    case(2):
                        printf("How Foot You want Convert\n");
                        scanf("%d", &in3);
                        printf("%d Foot in inches is %.1f\n",in3,in3*12);
                        printf("_ _ _ _ THANKS _ _ _ _\n");
                        break;
                    case(3):
                        printf("How inches You want Convert\n");
                        scanf("%d", &in3);
                        printf("%d inche in cms is %.1f\n",in3,in3*2.5);
                        printf("_ _ _ _ THANKS _ _ _ _\n");
                        break;
                    case(4):
                        printf("How Kg You want Convert\n");
                        scanf("%d", &in3);
                        printf("%d Kg in Pound is %.1f\n",in3,in3*2.2);
                        printf("_ _ _ _ THANKS _ _ _ _\n");
                        break;
                    case(5):
                        printf("How Meter You want Convert\n");
                        scanf("%d", &in3);
                        printf("%d Meter in inches is %.1f\n",in3,in3*39.5);
                        printf("_ _ _ _ THANKS _ _ _ _\n");
                        break;
                    default:
                        printf("Please Enter right input\n");
                        break;
                }
            case(0):
                goto end;
            default:
                printf("Please Enter right input\n");      
        }
    }while (1);
    end:

    return 0;
}

