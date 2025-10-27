#include <stdio.h>
int main() {
    int nam_sinh, tuoi;
    float diem_tb;
    int nam_hien_tai = 2025; 
    char *hoc_luc;
    printf("Nhap nam sinh: ");
    scanf("%d", &nam_sinh);
    printf("Nhap diem trung binh: ");
    scanf("%f", &diem_tb);
    if (nam_sinh <= 1900 || nam_sinh > nam_hien_tai) {
        printf("Nam sinh khong hop le\n");
        return 1;
    }
    tuoi = nam_hien_tai - nam_sinh;
    if (diem_tb < 5.0) {
        hoc_luc = "Yeu";
    } else if (diem_tb <= 6.4) {
        hoc_luc = "Trung binh";
    } else if (diem_tb <= 7.9) {
        hoc_luc = "Kha";
    } else {
        hoc_luc = "Gioi";
    }
    printf("Thong tin sinh vien:\n");
    printf("Nam sinh: %d\n", nam_sinh);
    printf("Tuoi: %d\n", tuoi);
    printf("Hoc luc: %s\n", hoc_luc);
    return 0;
}
