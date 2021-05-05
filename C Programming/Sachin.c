// #include <stdio.h>
// #include <stdlib.h>
// #include <string.h>

// int main()
// {
//     char str[50];
//     int a;
//     printf("Enter string two word : ");
//     gets(str);
//     int len = strlen(str);
//     for (int i = 0; i <= len; i++)
//     {
//         if (str[i] == ' ')
//         {
//             printf("%c ", str[0]);
//             for (int j = i + 1; j < len; j++)
//             {
//                 if (str[j] == ' ')
//                 exit(0);
//                 printf("%c", str[j]);
//             }
//         }
//     }
//     return 0;
// }


// Online C compiler to run C program online
#include <stdio.h>

int main() {
    void foo();
    printf("1");
    foo();

    return 0;
}

void foo(){
    printf("2");
}