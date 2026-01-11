#include<stdio.h>
#define size 10
int q[size];
int v[size];
int ma[size][size];
int front=-1;
int rear=-1;

void enq(int item){
    if(rear == size-1){
        printf("q is full\n");
    }
    else{
        if(front == -1){
            front=0;
        }
        rear++;
        q[rear]=item;
    }

}

int deq(){
    int node;
    if(front == -1){
        printf("q is empty");
    }    
    else{
        node=q[front];
        if(front == rear){
            front = -1;
            rear = -1;
        }
        else{
            front++;
        }
    }
    return node;

}

void bfs(int start,int num){
    int c;
    enq(start);
    v[start] = 1;

    while (front != -1){
        c=deq();
        printf("%d",c);
        
        for (int i=0;i<num;i++){
            if(ma[c][i] == 1 && !v[i]){
                v[i] =1;
                enq(i);
            }
        }
    }
}

int main(){
    int num,i,j,start;
    printf("enter the number of vertix :\n");
    scanf("%d",&num);

    printf("matrix is :\n");
    for(i=0;i<num;i++){
        for(j=0;j<num;j++){
            scanf("%d",&ma[i][j]);
        }
    }

    printf("enter the starting point \n");
    scanf("%d",&start);

    bfs(start,num);

    return 0;
}