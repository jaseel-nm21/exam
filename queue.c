#include<stdio.h>
#define size 10
int q[size];
int front=-1;
int rear=-1;

void enqu(){
        int item;
        if(rear==size-1){
            printf("q is full \n");
            return;
        }
        else{
            printf("enter :");
            scanf("%d",&item);
            if(front == -1 ){
                front = 0;
            }
        rear++;
        q[rear]=item;
        }  
}
void dequ(){
        if(front ==-1){
            printf("q is empty \n");
            return;
        }
        else{
            printf("dequ ele is :%d\n",q[front]);
            if(front == rear){
                front = -1;
                rear = -1;
            }
            else{
                front++;
            }
            
        }
}

void display(){
    if(front == -1){
        printf("q is empty\n");
    }
    else{
        for(int i=front;i<=rear;i++){
            printf("%d\n",q[i]);
        }
    }

}

int main(){
    int m;

    do{
        printf("1,2,3,4 :");
        scanf("%d",&m);

        switch (m)
        {
        case 1:
            enqu();
            break;
        
        case 2:
            dequ();
            break;
        
        case 3:
            display();
            break;
        
        case 4:
            m=4;
            break;
        default:
            printf("whf");            
            break;
        }
    }while (m!=4);
    return 0;
    
    
}