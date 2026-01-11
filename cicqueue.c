#include<stdio.h>
#define size 5

int q[size];
int front=-1;
int rear=-1;

void enqu(int item){
    if((rear+1)%size == front){
        printf("q is full");
    }
    else{
        if (front == -1 && rear == -1){
        front=0;
        rear=0;
        q[rear]=item;
        }
        else{
            rear=(rear+1)%size;
            q[rear]=item;
        }   
    }
}

void dequ(){
    if (front == -1){
        printf("q is empty");
    }
    else{
        if (front == rear){
            front =-1;
            rear =-1;
        }
        else{
            front=(front+1)%size;
        }
    }

}

void display(){
    if(front == -1){
        printf("q is emty\n");
    }
    else{
        int i;
        i=front;
        while (i != rear)
        {
            printf("%d\n",q[i]);
            i=(i+1)%size;
        }
        printf("%d\n",q[rear]);
        
    }

}
int main(){
    int m;
    int it;

    do{
        printf("1,2,3,4 :");
        scanf("%d",&m);

        switch (m)
        {
        case 1:
            printf("enter :\n");
            scanf("%d",&it);
            enqu(it);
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