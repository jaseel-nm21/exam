#include<stdio.h>

void display(int arr[40],int size){
    for(int i=0;i<size;i++){
        printf("%d\n",arr[i]);
    }
}
void merge(int a1[],int s1,int a2[],int s2,int a3[]){
    for(int i=0;i<s1;i++){
        a3[i]=a1[i];
    }
    for (int i=0;i<s2;i++){
        a3[i+s1]=a2[i];
    }
    
}
void sort(int arr[],int size){
    int temp;
    for(int i=0;i<size;i++){
        for(int j=i+1;j<size;j++){
            if(arr[i]>arr[j]){
                temp=arr[i];
                arr[i]=arr[j];
                arr[j]=temp;
            }
        }
    }
}

int main(){
    int arr1[20];
    int arr2[20];
    int arr3[40];
    int s1,s2,s3;
    int i;

    printf("enter size of s1 :\n");
    scanf("%d",&s1);
    printf("enter :\n");
    for(i=0;i<s1;i++){
        scanf("%d",&arr1[i]);
    }
    printf("enter size of s2 :\n");
    scanf("%d",&s2);
    printf("enter :\n");
    for(i=0;i<s2;i++){
        scanf("%d",&arr2[i]);
    }
    s3=s1+s2;
    printf("arr one :\n");
    display(arr1,s1);
    printf("arr two is :\n");
    display(arr2,s2);

    merge(arr1,s1,arr2,s2,arr3);
    printf("merged arr is :\n");
    display(arr3,s3);

    printf("sorted arr is :");
    sort(arr3,s3);
    display(arr3,s3);

    return 0;



}