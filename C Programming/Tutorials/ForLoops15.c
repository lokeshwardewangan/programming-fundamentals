
//The for  loop is used to iterate the statements or a part of the program several times.
//it is used to traverse the data structrure like the arrays and linked list.
//it has a little syntax than while and do while loops.
//IMP. =  for (Expression; Expression2; Expression3)
// (%d) is called format specifiers 

//1.. PROPERTIES OF EXPRESSION 1
//it is initialization of the loop variable. 

/*
#include <stdio.h>
int main(int argc, char const *argv[])
{
    int i=0,j=0;
    printf("Lokeshwar is good boy\n");
    for (; i<5; i++)
    // Expression 1 is option (;i<5;i++) Ye by Defaut le leta hai   
    // But pehle dono ko =0 define kro.
    {
        printf("%d %d\n", i,j);  // print 2 times format specifiers when 2 variables
    }
    
    return 0;
}
*/


//2.. PROPERTIES OF EXPRESSION 2
// it is conditional expression (i<39). it checks for specific condition to satisfied. if it is not the loop is terminated.
//it can have more than one condition. loop tab tak chlega jab tak last condition false na ho jaye.
//we can update the expression 2 itself.
//we can pass zero or non zero value in expression2. in c any non value is True and zero is false by defalt.

/*
#include <stdio.h>
int main(int argc, char const *argv[])
{
    int i = 0, j = 0;
    printf("Lokeshwar is good boy\n");
    for (i = 0, j = 0; i<199 , j < 2 ; i++,j++)
    // expression2 only depend upon last condition 
    // condition2 me last condition ko loop ki termination condition manega.
    // expression2 is optional but if not use then print infinite numbers then we need break
    {
        printf("%d %d\n", i, j);
    }
    return 0;
}
*/


//3.. PROPERTIES OF EXPRESSION 3
// Expression 3 is used to update the loop variable.
// we can update more than one variable at the same time.
// Expression 3 is option but not increament values
#include <stdio.h>
int main(int argc, char const *argv[])
{
    int i = 0 , j = 0 ;
    printf("This is Expression 3\n");
    for(i=0 , j=0 ; i<18, j<15 ;i=i+1 , j=j+5 )
    // if expression3 is optional then cannot change value or not increament values of variables
    // third expresssion not use then it print infinite define variable number.
    {
        printf("%d %d\n",i,j);
    }
    return 0;
}


