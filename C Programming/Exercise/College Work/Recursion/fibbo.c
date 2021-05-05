#include <stdio.h>
// int fib(int n;int a = 0,int b = 1 ,int sum =0)
// {
//     if 
//     {

//     }
//     else 
//     {
//         for (int i = 0; i < n; i++)
//         {
//             sum = a + b;
//             b = a;
//             a = sum;
//         }
        
        
//     }
// }
// 0 1 1 2 3 5 8 13 

int main()
{
    int f=0,s=1,sum,no;
    printf("Enter Number ");
    scanf("%d",&no);
    printf("%d index of Fibbonacci Series is\t",no);
    printf("\t%d\t",f);
    for (int i = 0; i < no; i++)
    {
        if (no<=1)
        {
            sum = i;
        }        
        else
        {
            sum = f + s;
            s = f;
            f = sum;
        }
        printf("%d\t",sum);
    }
    
    return 0;
}































/*
int fibbonacci(int a) 
{
    if (a==0) 
    {
        return 0;
        // printf("%d\t",a);
    }
    else if (a==1)
    {
        return 1;
        // printf("%d\t",a);
    }
    else 
    {
        return fibbonacci(a-1) + fibbonacci(a-2);
        // printf("%d\t",a);
    }
}
int main() {
    int n;
    printf("Enter index of Fibbonacci : ");
    scanf("%d",&n);
    printf("Fibbonacci is %d\t",fibbonacci(n));
    printf("Serise is %d\t",n);
    // printf("%d\t",a);
    return 0;
}
*/