// it is way to change data type to another data type.

//Suppose we let int a; but we want to convert float in decimal then use this.
/*
#include <stdio.h>
int main(int argc, char const *argv[])
{
    int a =  3/2;
    float b = 8;
    printf("%d", a);
    return 0;
}
*/


// upper code we cannot print operation a to float then we use typecasting

#include <stdio.h>
int main()
{
    int a =  55/2;
    float b = 8;
    float c =  8/5;
    printf("%f", (float)a);
    printf("%f", c);

    return 0;

}
