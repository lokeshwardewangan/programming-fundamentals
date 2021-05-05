/* Given below is the list of marks obrained by a class of 50 students in an annual examination 
43 65 51 27 79 11 56 61 82 09 25 36 07 49 55 63 74 81 49 37 40 49 16 75 87 91 33 24 
58 78 65 56 76 67 45 54 36 63 12 21 73 49 51 19 39 49 68 93 85 59
Write a program to count the number of students
belonging to each of folowing groups of marks: 0-9 , 10-19 , 20-29 , ...... 100.  */
// Solution is :
#include <stdio.h>
int main(int argc, char const *argv[])
{
    int n = 50, a=0,b=0,c=0,d=0,e=0,f=0,g=0,h=0,j=0,k=0;
    int num[50] = {43, 65, 51, 27, 79, 11, 56, 61 ,82,9, 25, 36, 7, 49, 55, 63, 74, 81, 49, 37, 40, 49, 16, 75, 87, 91, 33, 24, 
58, 78, 65, 56, 76, 67, 45, 54, 36, 63, 12, 21, 73 ,49, 51, 19, 39, 49, 68, 93, 85, 59};
    for (int i = 0; i <=50 ; i++)
    {
        if (num[i] <= 9) {
            a++;
        }
        else if (num[i]>10 && num[i] <= 19) {
            b++;
        }
        else if (num[i]>19 && num[i] <= 29) {
            c++;
        }
        else if (num[i]>29 && num[i] <= 39) {
            d++;
        }
        else if (num[i]>39 && num[i] <= 49) {
            e++;
        }
        else if (num[i]>49 && num[i] <= 59) {
            f++;
        }
        else if (num[i]>59 && num[i] <= 69) {
            g++;
        }
        else if (num[i]>69 && num[i] <= 79) {
            h++;
        }
        else if (num[i]>79 && num[i] <= 89) {
            j++;
        }
        else if (num[i]>89 && num[i] <= 99) {
            k++;
        } 
    }
    printf("\n1.\t 0-9 \t %d \n2.\t10-19 \t %d \n3.\t20-29 \t %d \n4.\t30-39 \t %d \n5.\t40-49 \t %d \n6.\t50-59 \t %d \n7.\t60-69 \t %d \n8.\t70-79 \t %d \n9.\t80-89 \t %d \n10.\t90-99 \t %d",a,b,c,d,e,f,g,h,j,k);
    
    return 0;
}
