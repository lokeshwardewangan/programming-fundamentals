
#include <stdio.h>
int main()
{
    float x = 3.44;
    float *p = &x;
    float y = 3.444443;
    printf("Sizeof int is : %d",sizeof(int));
    printf("Sizeof char is : %d",sizeof(char));
    printf( "Sizeof float is : %d" ,sizeof(float));

    return 0;
}