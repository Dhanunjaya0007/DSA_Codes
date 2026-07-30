// stack for call history
#include <stdio.h>

int top = -1;
int addcall(){
    top++;
    printf("Incoming or outgoing call\n");
}

int deletecall() {
    if(top == -1) {
        printf("No call\n");
    } else {
        top--;
        printf("call removed or deleted\n");
    }
}

int display(){
    int count = 0;
    for(count = top; count >= 0; count--) {
        printf("%d ", count);
    }
    printf("\n");
}

int main() {
    int op; 
    do {
        printf("1.recentcall\n2.deletecall\n3.display");
        printf("\nselect a option: ");
        scanf("%d", &op);
        switch(op) {
            case 1:
                addcall();
                break;
            case 2:
                deletecall();
                break;
            case 3:
                display();
                break;
                
            default: printf("Invalid operation");
        }
    }
    while(op != 4); {
        return 0;
    }
}