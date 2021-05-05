#include <stdio.h>
int main()
{
    FILE *fptr;
    fptr = fopen("Newtest.txt","w");
    // if pointer is not find or coudn't open then then it return's NULL pointer
    if (fptr==NULL)
        printf("File does not exist");
    else {

        fclose(fptr);
        printf("File exist");
    }
    // printf("%s",fptr);


    return 0;
}