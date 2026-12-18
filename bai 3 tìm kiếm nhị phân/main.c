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
int TKNP(int a[], int n, int x) {
    int L = 0, R = n - 1;
    int m;
    while(L <= R) {
        m = (L + R) / 2;
        if(x == a[m])
            return m;
        else
            if(x > a[m])
                L = m + 1;
            else
                R = m - 1;
    }
    return -1;
}
int main() {
    int A[100], n, x, vt;
    do {
        printf("Nhap so phan tu: ");
        scanf("%d", &n);
    } while(n <= 0 || n > 100);
    printf("Nhap mang tang dan:\n");
    nhap(A, n);
    printf("\nMang vua nhap: ");
    in(A, n);
    printf("\nNhap gia tri can tim: ");
    scanf("%d", &x);
    vt = TKNP(A, n, x);
    if(vt == -1)
        printf("\nKhong tim thay %d trong mang", x);
    else
        printf("\nTim thay %d tai vi tri %d", x, vt);
    return 0;
}
