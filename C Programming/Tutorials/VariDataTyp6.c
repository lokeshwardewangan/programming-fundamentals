// for comment Press ctr+/ then line will comment out

/*Flow of programm
Preprocessing 
Compilelation
Assembly
Linking
Loading */

// variable is way to store data
// variable have also data type int,float,double,char
// variable name is cannot start from digits , kam kam 1 space ho

// int take 4 byte in RAM 

#include <stdio.h>
int main()
{
    printf("%lu", sizeof(int));
    return 0;
}


// so int take 4 byte in RAM

int main(int argc, char const *argv[])
{
    int a;
    a = 4;
    printf("value of a is %d",a);
    return 0;
}

