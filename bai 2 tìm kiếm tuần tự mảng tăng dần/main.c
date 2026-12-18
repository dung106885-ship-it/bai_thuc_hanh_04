#include<stdio.h>
void nhap(int A[], int n) {
    int i;
    for(i = 0; i < n; i++) {
        printf("Nhap A[%d]: ", i);
        scanf("%d", &A[i]);
    }
}
void in(int A[], int n) {
    int i;
    for(i = 0; i < n; i++)
        printf("%d ", A[i]);
}
int sequential_search(int A[], int n, int X) {
    int i;
    for(i = 0; i < n; i++) {
        if(A[i] == X)
            return i;
        if(A[i] > X)
            return -1;
    }
    return -1;
}
int main() {
    int A[100], n, X, i, vt;
    do {
        printf("Nhap so phan tu: ");
        scanf("%d", &n);
    } while(n <= 0 || n > 100);
    printf("Nhap mang tang dan:\n");
    nhap(A, n);
    printf("\nMang vua nhap: ");
    in(A, n);
    printf("\nNhap phan tu can tim: ");
    scanf("%d", &X);
    vt = sequential_search(A, n, X);
    if(vt == -1)
        printf("\nKhong tim thay %d trong mang", X);
    else
        printf("\nTim thay %d tai vi tri %d", X, vt);
    return 0;
}
