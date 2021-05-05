#include <stdio.h>
int main(int argc, char const *argv[])
{
    char *canChange = "Hello world";
    // when using character string then we change values anyWhere
    puts(canChange);
    canChange = "Hello"; // changing values
    puts(canChange);

    char cannotChange[] = "hellow";
    // when using array in string cannot change values
    puts(cannotChange);
    // cannotChange = "hello";         // values not change
    return 0;
}
