#include <stdio.h>
#include <stdlib.h>

int main()
{
    int ch;
    FILE *fptr;
    fptr = fopen("Newtest.txt","r");

    fscanf(fptr, "%c",&ch);
    printf("\nCharacter is = %c",ch);
    fscanf(fptr, "%c",&ch);
    printf("\nCharacter is = %c",ch);
    fscanf(fptr, "%c",&ch);
    printf("\nCharacter is = %c",ch);
    fscanf(fptr, "%c",&ch);
    printf("\nCharacter is = %c",ch);


    // special function shortcuts for fgetc and fputc
    // fgetc take only one argu fgetc(File_pointer_name);
    printf("\nfgetc is %c",fgetc(fptr));


    fclose(fptr);



    /*
    // if pointer is not find or coudn't open then then it return's NULL pointer
    while(ch = fgetc(tp) != EOF)
    {
        printf("%c",ch);
    }
    // printf("%s",fptr);
    */

    return 0;
}