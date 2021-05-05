#include<stdio.h>
int m_table(int *arr,int *a,int n,int m){
    for(int i=0;i<n;i++){
    for(int j=0;j<=m;j++){
        arr[j]=j*a[i];
        printf("%d X %d = %d \n",a[i],j,arr[j]);
    }
    printf("*************//\n");
    }
}
int main(){

int n,m;
printf("enter n  & m ");
scanf("%d %d",&n,&m); //3 3

int arr[n][m]; //3 3
int a[n]; //3
printf("enter number that you want m-table ");
for(int i=0;i<n;i++){
    scanf("%d",&a[i]); // 1 3 4
}

m_table(arr[n],a,n,m); // 
}