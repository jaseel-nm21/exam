#include<stdio.h>
#define SIZE 10
int stc[SIZE];
int top=-1;

void push(){
    int item;
    
    if (top == SIZE-1){
        printf("stack is full\n");
    }
    else{
        printf("enter item :\n");
        scanf("%d",&item);
        top++;
        stc[top]=item;
    }
    
}

void pop(){
    if (top == -1){
        printf("the stack is empty\n");
    }
    else{
        printf("popped item is :%d\n",stc[top]);
        top--;
    }
}

void display(){
    if(top == -1){
        printf("stack is empty\n");
    }
    else{
        for (int i=top;i>=0;i--){
            printf("%d\n",stc[i]);
        }    
    }
    
}

int main(){
    int cho=0;
    
    do{
        printf("1.push \n2.pop\n3.display\n4.exit\n ::");
        scanf("%d",&cho);
        
        switch(cho){
            case 1:push();
            break;
            
            case 2:pop();
            break;
            
            case 3:display();
            break;
            
            case 4:cho=4;
            break;
            
            default : printf("enter a vaild option");
            break;
        }
        
    }while (cho!=4);
    return 0;
}

