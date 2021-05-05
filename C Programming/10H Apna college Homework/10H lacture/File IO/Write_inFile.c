#include <stdio.h>
#include <stdlib.h>
void main()
{
    FILE *fptr;
    fptr = fopen("test.txt","w");
    // when use "w" write mode then previous text is erased and write new texts

    fprintf(fptr,"%c",'A');
    fprintf(fptr,"%c",'e');
    fprintf(fptr,"%c",'r');
    fprintf(fptr,"%c",'o');
    fprintf(fptr,"%c",'p');

    // the function name of char print is fputc
    // fputc take two argu that is FILE pointer name and character have print

    fputc('l',fptr);
    fputc('a',fptr);
    fputc('n',fptr);
    fputc('e',fptr);

    fclose(fptr);

}