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
int sequential_search_MaSV(SV A[], int n, int X) {
    int i;
    for(i = 0; i < n; i++)
        if(A[i].masv == X)
            return i;
    return -1;
}
int sequential_search_DTB(SV A[], int n, float X) {
    int i;
    for(i = 0; i < n; i++)
        if(A[i].dtb == X)
            return i;
    return -1;
}
int main() {
    SV A[100];
    int n, ma, vt;
    float dtb;
    do {
        printf("Nhap so sinh vien: ");
        scanf("%d", &n);
    } while(n <= 0 || n > 100);
    nhap(A, n);
    printf("\nDanh sach sinh vien:\n");
    in(A, n);
    printf("\nNhap ma sinh vien can tim: ");
    scanf("%d", &ma);
    vt = sequential_search_MaSV(A, n, ma);
    if(vt == -1)
        printf("\nKhong tim thay sinh vien co ma %d", ma);
    else {
        printf("\nTim thay sinh vien:\n");
        printf("%-20s %-15s %-15s\n", "Ten", "Ma sinh vien", "Diem TB");
        printf("%-20s %-15d %-15.2f\n",
               A[vt].ten, A[vt].masv, A[vt].dtb);
    }
    printf("\nNhap diem trung binh can tim: ");
    scanf("%f", &dtb);
    vt = sequential_search_DTB(A, n, dtb);
    if(vt == -1)
        printf("\nKhong tim thay sinh vien co diem TB %.2f", dtb);
    else {
        printf("\nTim thay sinh vien:\n");
        printf("%-20s %-15s %-15s\n", "Ten", "Ma sinh vien", "Diem TB");
        printf("%-20s %-15d %-15.2f\n",
               A[vt].ten, A[vt].masv, A[vt].dtb);
    }
    return 0;
}
