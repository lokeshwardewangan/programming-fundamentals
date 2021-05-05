// loop is Multiple time repeat process
// Do while loop excuted at least once time

// #include <stdio.h>
// int main()
// {
//     int num1,index=0;
//     printf("Enter Number\n");
//     scanf("%d", &num1);

//     do 
//     {
//         printf("%d\n", index);
//         index = index + 1;
//     } while (index<num1);
//     return 0;
// }



// QUIZ STOP NUMBER PRINT IN 1000
#include <stdio.h>
int main(int argc, char const *argv[])
{
    int index = 0;
    printf("print 1 to 1000 numbers\n");
    do
    {
        printf("%d\n", index+1);
        index = index + 1;
    }while(index<1000);  
    
    
    return 0;
}
