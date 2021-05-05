
#include <stdio.h>


int printArray(int arr[],int size)
{
    for(int i=0; i<size; i++)
    {
        printf("%d ",arr[i]);
    }
}

int deleteArrayElem(int arr[],int size, int index)
{
    for (int i = index; i < size; i++)
    {
        arr[i] = arr[i+1];
    }    
    return 1;
}


int main()
{
    int arr[20],index,size;
    printf("Enter Size of arrya : ");
    scanf("%d",&size);
    printf("Enter %d elements : ",size);
    for(int i=0; i<size; i++)
    {
        scanf("%d",&arr[i]);
    }
    printf("Entr index delete : ");
    scanf("%d",&index);
    printf("BEfore delete : \n");
    printArray(arr,size);
    deleteArrayElem(arr,size,index);
    size-=1;
    printf("\nAfter delete : \n");
    printArray(arr,size);
    return 0;
}