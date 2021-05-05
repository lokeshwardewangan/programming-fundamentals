// Specifiers is way to tell the compiler what type of data is in a variable during take input displying output to user.
// float always consider 6 digit decimal
#include <stdio.h>
int main()
{
    int a = 3;
    float b = 2.44;
    /*these variable 
    a = integer data type use (%d) 
    and b = float data type use (%f)
   printf("value of a is %d",a); Ye %d me a le lega
   printf("value of b is %f",b); Ye %d me b le lega
    */
   //printf("value of a is %d and value of b is %f", a,b);  // ye %d , %f ki jagah le lega
   // it work %d=a , %f=b
   printf("%.3f\n",b);  
   // print 3 words after decimal
   //2.440 lenght is 6 space
   printf("%8.3f\n",b);  
   // pehle space krna fir print krna
    // 8 char ke space me 3 accuracy se decimal print kro
    // chuki pehle 6 space tha.
    // 8. se shuru me 2 space print krega
    printf("%13.3f\n",b);  
    // 6 ya 6 se kam no change
    // means ab 7 blank space print krega
    printf("%-18.3f start behind \n",b);  
    // pehle print krna uske baad space krna
    // means ab pichhe se start hoga


/* SOME BASIC SPECIFIERS
%c - when charactor then use
%d - for integer then use
%f - for float then use
%l - for long keywords then use
%lf - for doduble keywords
%Lf - long double keywords */

/* CONSTANT IN C
constant is value that cannot be changed ex 2,154,6555 etc.
two ways define constant in c */
//const keywords
// #define preprocessor
// 1..
    const float g = 6.444;
    //if we write 2nd time
    //-- g = 8.999;
    printf("%f\n",g); // changed previos value and b=8.999 sucessfully printed
    // but if we add 'const' in ahead float then
    // get error kyuki b to constant likha tha fir aapne kaise change kiya
// 2..
    #define PI 3.14     // define me semicolon lgane ki jarurat nahi hai
    printf("%f\n",PI);
  
    //if
    //PI = 7.876;
    //printf("%f", PI); // PI = 7.876 then get error because PI pehle hi define kr chuke hai change nhi hoga ab


/* ESCAPE SEQUENCE CHARACTORS
most common
\n - new line charactor
\\ - when print 1 backslash
\t - then tab
\a - when windows beep sound



    return 0;
}




