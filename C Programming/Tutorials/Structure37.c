// If we make 50 Employees information and take 4 information of each. So arrys is not sufficients to Do this
// Because array is collection of shimilar type of data.
// So we need 50 Arrays to make for employees
// this is very long for program
// so we make struc to solve this problem
// Structure is user defined data type.

#include <stdio.h>
#include <string.h>   // if we use string[] then always keep libarary
struct student
{
    int id;
    int marks;
    char fav_char;
    char name[10];
}; // student ram, shyam, ravi;


// struct student ram, shyam, ravi;
// void print()
// {
//     printf("%s",ram.name);
// }

int main()
{
    struct student ram, shyam, ravi;
    // if we make variable under main() function then it is not acess globally.
    // struct data type is work as globally
    ram.id = 21;
    ravi.id = 24;
    shyam.id = 54;
    ram.marks = 544;
    ravi.marks = 898;
    shyam.marks = 678;
    ram.fav_char = 'a';
    ravi.fav_char = 'l';
    shyam.fav_char = 'u';
    strcpy(ram.name , "RamPrasad Bismil indian Male");
    strcpy(shyam.name , "Shyam kumar");     // if we not declare name and print name then it print garbage value..when struct under main();
    strcpy(ravi.name ,"Ravi mehta");     // if we not declare name and print name then it print garbage value..
    printf("\nRavi got %d marks", ravi.marks);
    printf("\nId of Ravi is %d", ravi.id);
    printf("\nfav_char of Ravi is %c", ravi.fav_char);
    printf("\nshyam got %d marks", shyam.marks);
    printf("\nId of shyam is %d", shyam.id);
    printf("\nfav_char of shyam is %c", shyam.fav_char);
    printf("\nRam got %d marks", ram.marks);
    printf("\nId of Ram is %d", ram.id);
    printf("\nfav_char of Ram is %c", ram.fav_char);
    printf("\n\nRam Full name is %s",ram.name);
    printf("\nRavi Full name is %s",ravi.name);
    printf("\nShyam Full name is %s",shyam.name);

    return 0;
}
