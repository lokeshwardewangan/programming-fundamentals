// Union is shimilar to struct
// difference is that structure have its own memory location of all variables.
// but union have work as sharing of memory locations . at a time only one variable is excuted

#include <stdio.h>
#include <string.h>
union student
{
    int id;
    float marks;
    char name[10];
};
int main()
{
    union student st1;
    strcpy(st1.name, "My name is lokeshwar");
    st1.id = 8;
    st1.marks = 98.77;

    printf("\nThe id is %d", st1.id);
    printf("\nThe  marks is %.1f", st1.marks);
    printf("\nThe Name is %s", st1.name);

    // How to calculate size of data types
    printf("\n\nSize of integer is %d",sizeof(int));
    printf("\nSize of float is %d",sizeof(float));
    printf("\nSize of char is %d",sizeof(char));
    printf("\nSize of long int is %d",sizeof(long));
    printf("\nSize of unsigned int is %d",sizeof(unsigned));

}
