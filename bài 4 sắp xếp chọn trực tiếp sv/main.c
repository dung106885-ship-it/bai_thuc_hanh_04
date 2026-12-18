#include<stdio.h>
#include<string.h>
typedef struct {
    char ten[30];
    int masv;
    float dtb;
}SV;
void nhap(SV A[], int n) {
    int i;
    for(i = 0; i < n; i++) {
        printf("\nNhap sinh vien thu %d:\n", i + 1);
        printf("Nhap ten: ");
        scanf("%29s", A[i].ten);
        printf("Nhap ma sinh vien: ");
        scanf("%d", &A[i].masv);
        printf("Nhap diem trung binh: ");
        scanf("%f", &A[i].dtb);
    }
}
void in(SV A[], int n) {
    int i;
    printf("\n%-20s %-15s %-15s\n", "Ten", "Ma sinh vien", "Diem TB");
    for(i = 0; i < n; i++) {
        printf("%-20s %-15d %-15.2f\n",
               A[i].ten, A[i].masv, A[i].dtb);
    }
}
void Swap(SV *a, SV *b) {
    SV temp;
    temp = *a;
    *a = *b;
    *b = temp;
}
void SelectionSort(SV A[], int n) {
    int i, j, vtmin;
    for(i = 0; i < n - 1; i++) {
        vtmin = i;
        for(j = i + 1; j < n; j++) {
            if(strcmp(A[j].ten, A[vtmin].ten) < 0)
                vtmin = j;
        }
        if(vtmin != i)
            Swap(&A[vtmin], &A[i]);
    }
}
int main() {
    SV A[100];
    int n;
    do {
        printf("Nhap so sinh vien: ");
        scanf("%d", &n);
    } while(n <= 0 || n > 100);
    nhap(A, n);
    printf("\nDanh sach sinh vien ban dau:\n");
    in(A, n);
    SelectionSort(A, n);
    printf("\nDanh sach sinh vien sau khi sap xep:\n");
    in(A, n);
    return 0;
}
