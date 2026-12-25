#include <stdio.h>

const int MAX=100;

struct NODE{
    int key;
    NODE *pLeft;
    NODE *pRight;
};
typedef struct NODE Node;

typedef struct NODE *Tree;

void CreateTree(Tree &t){
    t = NULL;
}

Node* CreateNode(int x){
    Node *p = new(Node);
    p->key = x;
    p->pLeft = p->pRight = NULL;
    return p;
}

int AddNode(Tree &t, int x){
    if(t == NULL){
        t = CreateNode(x);
    }
    else{
        if(t->key == x) return 0;
        else if(t->key > x)
            AddNode(t->pLeft,x);
        else
            AddNode(t->pRight,x);
    }
    return 1;
}

void DuyetNLR(Tree t){
    if(t!=NULL){
        printf("%d ", t->key);
        DuyetNLR(t->pLeft);
        DuyetNLR(t->pRight);
    }
}

void DuyetNRL(Tree t){
    if(t!=NULL){
        printf("%d ", t->key);
        DuyetNLR(t->pRight);
        DuyetNLR(t->pLeft);
    }
}

void DuyetLRN(Tree t){
    if(t!=NULL){
        DuyetNLR(t->pLeft);
        DuyetNLR(t->pRight);
        printf("%d ", t->key);
    }
}

int DeleteNode(Tree &t, int a){
    if(t == NULL) return 0;
    if(t->key > a){
        return DeleteNode(t->pLeft,a);
    }else if(t->key < a){
        return DeleteNode(t->pRight,a);
    }else{
        if (t->pLeft == NULL){
            Node *p = t;
            t = t->pRight;
            delete(p);
        }else if (t->pRight == NULL){
            Node *p= t;
            t = t->pLeft;
            delete(p);
        }else{
            Node *minR = t->pRight;
            while(minR->pLeft != NULL)
                minR = minR->pLeft;
            t->key = minR->key;
            DeleteNode(t->pRight, minR->key);
        }
        return 1;
    }
}

int main(){
    Tree t;
    int x,n,a;
    CreateTree(t);
    printf("Nhap so luong phan tu cua cay: "); scanf("%d", &n);
    while(n<=0 || n>MAX){
        printf("Vui long nhap lai: "); scanf("%d", &n);
    }
    for(int i=0; i<n ;i++){
        printf("Nhap phan tu thu %d: ", i+1); scanf("%d",&x);
        AddNode(t,x);
    }
    DuyetNLR(t);
    printf("Nhap so muon xoa: "); scanf("%d",&a);
    DeleteNode(t,a);
    DuyetNLR(t);
    return 0;
}