#include <stdio.h>
#include <stdlib.h>

typedef struct NODE{
    int key;
    NODE *pDown;
}Node;

typedef struct STACK{
    Node *top;
}Stack;

void Push(Stack &s, int x){
    Node *p = new Node;
    if (p==NULL){
        printf("Het bo nho");
        return;
    }
    p->key = x;
    p->pDown = s.top;
    s.top = p;
}

void Pop(Stack &s, int &x){
    if (s.top == NULL){
        printf("Khong co gia tri");
        return;
    }
    Node *p = s.top;
    x = p->key;
    s.top = s.top->pDown;
    free (p);
}

void Peek(Stack s, int &x){
    if (s.top == NULL){
        printf("Khong co gia tri");
        return;
    }
    x = s.top->key;
}

void FreeStack(Stack &s){
    int tam;
    while(s.top != NULL){
        Pop(s,tam);
    }
}

void TestStack(){
    Stack s = {NULL};
    int value;

    printf("Them vao stack: 10, 20, 30\n");
    Push(s, 10);
    Push(s, 20);
    Push(s, 30);

    Peek(s, value);
    printf("Gia tri tren dinh (Peek): %d\n", value);

    printf("Lay cac gia tri ra (Pop): ");
    while(s.top != NULL){
        Pop(s, value);
        printf("%d ", value);
    }
    printf("\n");

    Push(s, 40);
    Push(s, 50);
    FreeStack(s);
    printf("Sau FreeStack, stack %s\n", s.top == NULL ? "rong" : "khong rong");
}

int main(){
    TestStack();
    return 0;
}