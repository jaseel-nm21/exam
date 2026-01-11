#include<stdio.h>

int main(){
    int arr[50];
    int sum=0;
    int size;

    printf("enter the size of arr :\n");
    scanf("%d",&size);
    while(size > 50){
        printf("enter a size btw 50 :\n");
        scanf("%d",&size);
    }
    
    printf("enter ::\n");
    for(int i=0;i<size;i++){
        scanf("%d",&arr[i]);
        sum=sum+arr[i];
    }
    printf("sum =%d",sum);
    return 0;
}

