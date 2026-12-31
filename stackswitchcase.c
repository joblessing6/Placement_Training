
#include<stdio.h>
#include<stdbool.h>

int arr[100];
int top=-1;

bool isfull(int n){
    return top==n-1;
}

bool isempty(){
    return top==-1;
}

int peek(){
    return arr[top];
}

void push(int data,int n){
    if(isfull(n)){
        printf("Stack overflow\n");
        return;
    }
    top++;
    arr[top]=data;
}

int pop(){
    if(isempty()){
        printf("Stack underflow\n");
        return -1;
    }
    int data=arr[top];
    top--;
    return data;
}

void printele(){
    if(isempty()){
        printf("Stack is empty\n");
        return;
    }

    int temp=top;
    while(temp!=-1){
        printf("%d ",arr[temp]);
        temp--;
    }
    printf("\n");
}

int main(){
    int n,data,ch;

    printf("Enter stack size: ");
    scanf("%d",&n);

    if(n<=0 || n>100){
        printf("Invalid stack size\n");
        return 0;
    }

    printf("Enter elements: ");
    for(int i=0;i<n;i++){
        scanf("%d",&data);
        push(data,n);
    }

    do{
        printf("\n1.Push\n2.Pop\n3.Peek\n4.Display\n5.Exit\n");
        printf("Enter choice: ");
        scanf("%d",&ch);

        switch(ch){
            case 1:
                printf("Enter element: ");
                scanf("%d",&data);
                push(data,n);
                break;

            case 2:
                if(!isempty())
                    printf("Popped element: %d\n",pop());
                else
                    printf("Stack underflow\n");
                break;

            case 3:
                if(!isempty())
                    printf("Top element: %d\n",peek());
                else
                    printf("Stack is empty\n");
                break;

            case 4:
                printele();
                break;

            case 5:
                printf("Exiting program\n");
                break;

            default:
                printf("Invalid choice\n");
        }

    }while(ch!=5);

    return 0;
}

