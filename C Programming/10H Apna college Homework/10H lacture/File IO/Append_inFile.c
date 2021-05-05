#include <stdio.h>
#include <stdlib.h>
int main()
{

    FILE *fptr;
    fptr = fopen("test.txt","a");

    fprintf(fptr,"%c",'A');
    fprintf(fptr,"%c",'e');
    fprintf(fptr,"%c",'r');
    fprintf(fptr,"%c",'o');
    fprintf(fptr,"%c",'p');
    fprintf(fptr,"%c",'l');
    fprintf(fptr,"%c",'a');
    fprintf(fptr,"%c ",'n');

    return 0;
}