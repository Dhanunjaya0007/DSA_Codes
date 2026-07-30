// stack 
#include <stdio.h>
#define MAXSIZE 5
int top=-1, s[5];
int PUSH(int val) {
    if(top == MAXSIZE-1) {
        printf("overflow\n");
    }
    else {
        s[++top] = val;
    } }
int POP() {
    if(top == -1) {
        printf("underflow\n");
    }
    else{
        printf("pop element = %d", s[top--]);
    } }
int PEEK() {
    printf("%d\n", s[top]);
}
int display() {
    for(int i = top; i >=0; i--) {
        printf("%d  " , s[i]);
    }
    
    printf("\n");
}

int main() {
    int  op;
    do{
    printf("1. PUSH \n2. POP \n3. PEEK \n4. display");
    printf("\nselect an operation: ");
    scanf("%d", &op);
    switch(op) {
        case 1: int val;
         scanf("%d",&val);
         PUSH(val);
         break;
        case 2: POP();
         break;
        case 3: PEEK();
         break;
        case 4: display();
         break;
        default: printf("Invalid option");
    }
  }while(op!=5);
    return 0;
}