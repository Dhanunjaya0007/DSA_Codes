// stack 
#include <stdio.h>

int top=-1 ;
int cleanplates() {
          top++;
        printf("plates cleaned\n");
    }
int serve() {
    if(top == -1) {
        printf("No plates to serve\n");
    }
    else{
        top--;
        printf("served\n");
    } }

int count() {
    int c=0;
    for(int i = top; i >=0; i--) {
        c++;
        
    }
    printf("Available cleaned Plates %d  " , c);
    printf("\n");
}

int main() {
    int  op;
    do{
    printf("1. Cleanplates \n2.Serve \n3. Count Plates ");
    printf("\nselect an operation: ");
    scanf("%d", &op);
    switch(op) {
        case 1: 
         cleanplates();
         break;
        case 2:serve();
         break;
        case 3: count();
         break;
        
        default: printf("Invalid option");
    }
  }while(op!=5);
    return 0;
}