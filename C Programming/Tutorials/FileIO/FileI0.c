#include <stdio.h>
int main()
{
    FILE *ptr = NULL;
    char string[100] = "This is writing in w mode by file (I/o) \n";
    /* Reading mode in file */
    // ptr = fopen("myfile.txt","r");
    // fscanf(ptr, "%s", string);
    // printf("The content of this file is %s\n",string);

    /*Writing mode in file */
    //  w means erase all and writing
    // ptr = fopen("myfile.txt","w");

    /* if we not delete then use append */
    ptr = fopen("myfile.txt","a");
    fprintf(ptr,"%s",string);
    fclose(ptr);
    return 0;
}