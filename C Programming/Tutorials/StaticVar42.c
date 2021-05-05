#include <stdio.h>


int a = 7;      // this is global variable
                // first periority is local var when global and local both present

/*
int func1(int a) // formal argument
{
    printf("\nThe value of a is %d",a);  // 
    //printf("\nThe address of a inside func1 is %d",&a);
    // variables is work as same but not same variable address is different 
    // means formal argument copy of actual argument. address is totally different 
    return a * 10;
}
*/
int ret()
{
    return 54;
}

int func2 (int a)
{
    static int myver = 5; // read line only one time;
    //static  int myver; // if not initialized then start from 0
    //static int myver = ret(); // static variable want constant value not call function (not accept function)
    // because static take memory location after run main() so it not change;
    printf("\nThe value of Myver is %d",myver);
    myver++;
    return myver;
}
int main()
{
    int b = 3444;  // actual argument
    //printf("\nThe address of a inside main is %d",&b);
    int val = func2(b);
    val = func2(b);
    val = func2(b);
    val = func2(b);
    val = func2(b);
    val = func2(b);
    val = func2(b);
    printf("\nThe value last me is %d",val);

    return 0;
}
