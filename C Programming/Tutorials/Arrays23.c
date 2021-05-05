//An Array is collection of data item of the same type Ex. int , float , char.....
// item are stored at contiguous memory location.and easily stored data....
// Array have no limit of dimensions. 1D like as List,,, 2D like as Table..


// - - - - - CODE FOR 1 Dimension // - - //  - - 
/*
#include <stdio.h>
int main(int argc, char const *argv[])
{
    // index always start from 0
    int marks[1];   // we can put blank in [] 
    marks[0] = 59;
    printf("Marks of %d is %d\n",0,marks[0]);
    marks[0] = 76;
    marks[6] = 83;
    printf("Changed value of %d when after write is %d",0,marks[6]);
    return 0;
}
*/

// IF WANT USER INPUT 
/*
#include <stdio.h>
int main(int argc, char const *argv[])
{
    int marks[10];
    for(int i = 0 ; i<10 ; i++)
    {
        printf("\nEnter value of %dth elements of Arrays\n", i);
        scanf("%d", &marks[i]);  // stored all values in marks[i]
        // printf("Value of %dth element is %d\n",i,marks[i]); // this print each time after input
    }
    for (int i = 0; i < 10; i++)
    {
        printf("\nValue of %dth element is %d\n",i,marks[i]);   //values stored in marks[i]
    }
    
    return 0;
}
*/

//DECLARATION WITH INITIALIZATION Means One line Arrays
/*
#include <stdio.h>
int main()
{
    int marks[5] = {0,1,2,3,4}; // Means only contain 5 numbers if want more number then change [this] 
    printf("Value of 3rd number is %d\n",marks[3]);
    return 0;
}
*/


//- - - CODE FOR 2 Dimension - - - - - - -
// (i & j) is [i][j] very imp for 2d
// this is work as Matrix 
// (rows × colomn)=(a × b)=[a][b]  // array representation
#include <stdio.h>
int main()
{
    // if make 3×4 matrix then......// [2] means only 2  
    int marks[2][3] = {{0,1,2},{3,4,5}};
    for (int i = 0; i < 2; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            // printf("Value of %d %d element of array is %d\n",i,j,marks[i][j]);
            printf(" %d",marks[i][j]);
            
        }
        printf("\n");
    }  

    
    return 0;
}

