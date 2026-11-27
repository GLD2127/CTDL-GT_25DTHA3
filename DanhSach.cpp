#include <stdio.h>
#include <stdlib.h>

struct NODE{
    int key;
    struct NODE *pNext;
};
typedef struct NODE Node;

struct LIST{
    Node *pHead;
    Node *pTail;
};
typedef struct LIST List;

void Init(List &l){
    l.pHead = l.pTail = NULL;
}

Node* CreateNode(int x){
    Node *p = (Node*)malloc(sizeof(Node));
    if (p==NULL){
        printf("He thong da het bo nho.");
        exit(0);
    }
    p->key = x;
    p->pNext = NULL;
    return p;
}

void InsertHead(List &l, Node *p){
    if (l.pHead == NULL)
        l.pHead = l.pTail = p;
    p->pNext = l.pHead;
    l.pHead = p;
}

void InsertTail(List &l, Node *p){
    if (l.pTail == NULL)
        l.pHead = l.pTail = p;
    l.pTail->pNext = p;
    l.pTail = p;
}

void InsertAfter(List &l, Node *p, Node *q){
    if(q==NULL) return;
    p->pNext = q->pNext;
    q->pNext = p;
    if(q==l.pTail)
        l.pTail = p;
}

void InputList(List &l){
    int n,x;
    Init(l);
    printf("\nNhap so luong phan tu: "); scanf("%d",&n);
    for(int i = 0; i<n ; i++){
        printf("\nNhap phan tu thu %d: ", i); scanf("%d",&x);
        InsertHead(l,CreateNode(x));
    }
}

void OutputList(List l){
    Node *i = l.pHead;
    if (l.pHead==NULL){
        printf("\nDanh sach khong co phan tu nao.");
        return;
    }
    while (i != NULL)
    {
        printf("%d ",i->key);
        i=i->pNext;
    }
}

void DeleteHead(List &l){
    Node *p = l.pHead;
    if(l.pHead==NULL) return;
    l.pHead = l.pHead->pNext;
    free(p);
    if(l.pHead==NULL) l.pTail = NULL;
}   

void DeleteTail(List &l){
    Node *i, *p = l.pTail;
    if(l.pHead==NULL) return;
    else if (l.pHead == l.pTail){
        free(l.pHead);
        l.pHead = l.pTail = NULL;
        return;
    }
    for( i=l.pHead ; (i->pNext)->pNext != NULL ; i=i->pNext);
    l.pTail = i;
    i->pNext = NULL;
    free(p);
}

void DeleteAfter(List &l, Node *q){
    Node *p;
    if( q == NULL || q->pNext==NULL) return;
    p = q->pNext;
    q->pNext = p->pNext;
    if(p=l.pTail) l.pTail=q;
    free(p);
}

void HoanVi(int &x, int &y){
    int tam = x;
    x=y;
    y=tam;
}

Node* LinearSearch(List l, int x){
    for(Node *i = l.pHead ; i!=NULL ; i=i->pNext)
        if(i->key==x)
            return i; 
    return NULL; 
}

void InterchangeSort(List &l){
    for(Node *i = l.pHead ; i!=l.pTail ; i=i->pNext)
        for(Node *j = i->pNext; j != NULL ; j=j->pNext )
            if (i->key > j->key)
                HoanVi(i->key,j->key);
}
