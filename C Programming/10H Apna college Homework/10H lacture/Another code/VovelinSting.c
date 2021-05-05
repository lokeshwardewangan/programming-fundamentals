#include <stdio.h>

int vovel(char str[20]);

int  main()
{
    char str[20];
    printf("Enter string : ");
    fgets(str , 20, stdin);
    printf("No of vovel is %d",vovel(str));
    return 0;
}

int vovel(char str[20]) {
    int count = 0;
    for (int i = 0; str[i] != '\0'; i++)
    {
        if(str[i]=='a' || str[i]=='e' || str[i]=='i' ||str[i]=='o' ||str[i]=='u')
        {
            count++;
        }
    }
    // consonant = strlen() - count;
    return count;
    
}
