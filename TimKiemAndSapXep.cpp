#include <stdio.h>
#include <time.h>
#include <stdlib.h>

const int MAX=50;

void NhapMang(int a[],int n){
    for (int i =0;i<n;i++){
        a[i]= rand()%100;
    }
}

void XuatMang(int a[], int n){
    for (int i=0;i<n;i++){
        printf("%d ", a[i]);
    }
}

int LinearSearch(int a[],int n, int x){
    for (int i=0; i<n;i++)
        if(a[i]==x)
            return i;
    return -1;
}

int BinarySearch(int a[], int n, int x){
    int left = 0, right = n-1, mid;
    do{
        mid = (left + right)/2;
        if(a[mid]==x)
            return mid;
        else if (a[mid]>x)
            right = mid - 1;
        else
            left = mid + 1;
    }while (left <= right);
    return -1;
}

void HoanVi(int &x, int &y){
    int tam = x;
    x = y;
    y = tam;
}

void InterchangeSort(int a[], int n){
    for (int i=0; i<n-1 ; i++)
        for (int j=i+1 ; j<n ; j++)
            if (a[i]>a[j])
                HoanVi(a[i],a[j]);
}

void SelectionSort(int a[], int n){
    for(int i=0 ; i<n-1 ; i++){
        int vtmin = i;
        for (int j=i+1 ; j<n ; j++)
            if (a[j]<a[vtmin])
                vtmin = j;
        HoanVi(a[i], a[vtmin]);
    }
}

void InsertionSort(int a[], int n){
    int pos, x;
    for(int i=1 ; i<n ; i++){
        x = a[i];
        pos = i-1;
        while (pos>=0 && a[pos]>x){
            a[pos+1]= a[pos];
            pos--;
        }
        a[pos+1]=x;
    }
}

void BubbleSort(int a[], int n){
    for (int i=0; i<n-1 ; i++){
        for(int j=n-1 ; j>i ; j--)
            if (a[j]<a[j-1])
                HoanVi(a[j], a[j-1]);
    }
}

void QuickSort(int a[], int left, int right){
    if (left >= right)
        return;

    int i, j, x;
    x = a[(left + right)/2];
    i = left; j = right;
    do{
        while(a[i]<x) i++;
        while(a[j]>x) j--;
        if (i<=j){
            HoanVi(a[i],a[j]);
            i++; j--;
        }
    }while(i<=j);
    if (left<j) QuickSort(a, left, j);
    if (i<right) QuickSort(a, i, right);
}

void CopyMang(int a[],int n ,int b[], int &m){
    m=n;
    for (int i=0; i<n; i++)
        b[i] = a[i];
}

void Menu(){
    printf("\n\n-------Giai Thuat---------\n");
    printf("\t1.Nhap mang moi.\n");
    printf("\t2.Xuat mang.\n");
    printf("------Tim Kiem-----\n");
    printf("\t3.Linear Search.\n");
    printf("\t4.Binary Search.\n");
    printf("------Sap Xep-----\n");
    printf("\t5.Interchange Sort.\n");
    printf("\t6.Selection Sort.\n");
    printf("\t7.Insertion Sort.\n");
    printf("\t8.Bubble Sort.\n");
    printf("\t9.Quick Sort.\n");
    printf("------Thoat-----\n");
    printf("\t0.Exit.\n");
}

int main(){
    int a[MAX], n = 0, b[MAX], m, x, chon;
    srand(time(NULL));
    do{
        Menu();
        printf("\nVui long chon chuc nang: "); scanf("%d", &chon);
        switch(chon){
            case 1: //Nhap mang
                printf("\nNhap so luong phan tu: "); scanf("%d",&n);
                if (n < 1 || n > MAX){
                    printf("\nSo luong phan tu phai tu 1 den %d", MAX);
                    n = 0;
                    break;
                }
                NhapMang(a,n);
                break;
            case 2: //Xuat mang
                for (int i = 0; i<n ;i++){
                    printf("%d ",a[i]);
                }
                break;
            case 3: //Linear Search
                printf("\nVui long nhap so can tim: ");scanf ("%d", &x);
                if(LinearSearch(a, n, x)!=-1){
                    printf("\nTim thay x = %d trong mang o vi tri %d",x,LinearSearch(a, n, x));
                    break;
                }
                printf("\nKhong tim thay x = %d trong mang", x);
                break;
            case 4: // Binary Search
                printf("\nVui long nhap so can tim: ");scanf ("%d", &x);
                if(BinarySearch(a, n, x)!=-1){
                    printf("\nTim thay x = %d trong mang o vi tri %d",x,BinarySearch(a, n, x));
                    break;
                }
                printf("\nKhong tim thay x = %d trong mang", x);
                break;
            case 5: //Interchange Sort
                CopyMang(a,n,b,m);
                InterchangeSort(b, m);
                printf("\nInterchange Sort:\n");
                XuatMang(b,m);
                break;
            case 6: //Selection Sort
                CopyMang(a,n,b,m);
                SelectionSort(b, m);
                printf("\nSelection Sort:\n");
                XuatMang(b,m);
                break;
            case 7: // Insertion Sort
                CopyMang(a,n,b,m);
                InsertionSort(b, m);
                printf("\nInsertion Sort:\n");
                XuatMang(b,m);
                break;
            case 8: // Bubble Sort
                CopyMang(a,n,b,m);
                BubbleSort(b, m);
                printf("\nBubble Sort:\n");
                XuatMang(b,m);
                break;
            case 9: //Quick
                CopyMang(a,n,b,m);
                QuickSort(b, 0, m-1);
                printf("\nQuick Sort:\n");
                XuatMang(b,m);
                break;
            case 0:
                system("cls");
                printf("\nDa thoat chuong trinh");
                break;
            default:
                printf("\nBan chon sai chuc nang");
        }
    }while(chon != 0);
    return 0;
}