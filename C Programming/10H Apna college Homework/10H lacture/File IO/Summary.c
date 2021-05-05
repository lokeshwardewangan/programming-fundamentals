#include <stdio.h>
#include <stdlib.h>
#include <string.h>
void main()
{

    FILE *ptr;
    // ptr = fopen("test.txt", "r");

    // mode is very important => "r", "w", "a"

    // all function which confused
    // printf("when read file then => print in console not print in file ")
    // scanf("taking input for console not for file")
    // fscanf("read cha string of file using 3 argument")

    // fscanf( FILEpointer, "FormatSpecifiers", variable_store );

    // fprintf("this is write in file which you want")

    // for character
    char ch[50];
    /* // scanf character
    fscanf(ptr, "%c", &ch);
    printf("%c",ch);
    */

    /* // scanf string
    fscanf(ptr, "%s",ch);
    printf("%s",ch);
    */
    //    ptr = fopen("test.txt","r");

    // fprintf means write in the file // we print character
    //    ptr = fopen("test.txt","w");
    /*
    fprintf(ptr,"%c",'L');
    fprintf(ptr,"%c",'o');
    fprintf(ptr,"%c",'k');
    fprintf(ptr,"%c",'e');
    fprintf(ptr,"%c",'s');
    fprintf(ptr,"%c",'h');
    fprintf(ptr,"%c",'w');
    fprintf(ptr,"%c",'a');
    fprintf(ptr,"%c",'r');
    */

    // print strings
    //   fprintf(ptr, "%s"," Puran Verma is good boy of Rungta college");

    ptr = fopen("test.txt", "a");

    fprintf(ptr, "%s","Puran is good boy of college ");
}