#include<stdio.h>
#define max 10

int parent[max];
int rank[max];

void makeset(int x){
    parent[x] = x;
    rank[x] = 0;
    printf("new set %d:\n",x);
}

int findset(int x){
    if(parent[x] !=x){
        parent[x] = findset(parent[x]);
    }
    return parent[x];
}

void link(int x,int y){
    if(x != y){
        if(rank[x] > rank[y]){
            parent[y] = x;
        }
        else{
            parent[x] = y;
            if(rank[x] == rank[y]){
                rank[y]++;
            }
        }
        }
}

void unionset(int x,int y){
    int rx = findset(x);
    int ry = findset(y);
    if (ry != rx){
        link(rx,ry);
    }   
}
void display(){
    printf("\n");
    for(int i = 0;i<max;i++){
        printf("%d ",parent[i]);
    }
    printf("\n");
    for(int i = 0;i<max;i++){
        printf("%d ",rank[i]);
    }
    printf("\n");

}

int main(){
    int cho,x,y;

    for (int i = 0;i < max ; i++){
        parent[i]=-1;
        rank[i]=0;
    }

    do{
        printf("1.make 2.find 3.union 4.display 5.exit :");
        scanf("%d",&cho);
        printf("\n");

        switch(cho){
            case 1:
                printf("enter a ele to make :\n");
                scanf("%d",&x);
                makeset(x);
                break;
            case 2:
                printf("enter a ele to find :\n");
                scanf("%d",&x);
                printf("representative %d:",findset(x));
                break;
            case 3:
                printf("enter a ele to union :\n");
                scanf("%d",&x);

                printf("enter a ele to union :\n");
                scanf("%d",&y);

                unionset(x,y);
                break;
            case 4:
                display();
                break;
            case 5:
                cho =5;
                break;

            default:
                printf("wtfff");
        }
    }while(cho !=5);

    return 0;

}