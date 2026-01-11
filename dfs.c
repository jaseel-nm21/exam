#include<stdio.h>
#define size 10
int stack[size];
int martix[size][size];
int visit[size];
int top=-1;

void push(int i){
    if(top == size-1){
        printf("full\n");
    }
    else{
        top++;
        stack[top]=i;
    }

}

int pop(){
    int node;
    if(top == -1){
        printf("empty\n");
    }
    else{
        node=stack[top];
        top--;
    }

    return node;

}

void dfs(int start,int num){
    int curr;
    push(start);
    visit[start] = 1;

    while (top != -1){
        curr=pop();
        printf("%d",curr);
        for(int i=0;i<num;i++){
            if(martix[curr][i] == 1 && !visit[i]){
                visit[i]=1;
                push(i);

            }
        }
    }
}

int main(){
    int s,i,j,start;
    printf("enter no of vertix :\n");
    scanf("%d",&s);

    printf("enter :\n");
    for (i=0;i<s;i++){
        for(j=0;j<s;j++){
            scanf("%d",&martix[i][j]);
        }
    }

    printf("enter starting point :");
    scanf("%d",&start);

    dfs(start,s);

}