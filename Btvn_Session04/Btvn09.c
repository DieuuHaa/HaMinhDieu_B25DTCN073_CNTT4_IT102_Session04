#include <stdio.h>
int main() {
    int ngay, thang, nam;
    int hop_le = 0;
    printf("Nhap ngay: ");
    scanf("%d", &ngay);
    printf("Nhap thang: ");
    scanf("%d", &thang);
    printf("Nhap nam: ");
    scanf("%d", &nam);
    if (thang < 1 || thang > 12) {
        hop_le = 0;
    } else {
        int nam_nhuan = (nam % 4 == 0 && nam % 100 != 0) || (nam % 400 == 0);
        int max_ngay;
        if (thang == 2) {
            max_ngay = nam_nhuan ? 29 : 28;
        } else if (thang == 4 || thang == 6 || thang == 9 || thang == 11) {
            max_ngay = 30;
        } else {
            max_ngay = 31;
        }
        if (ngay >= 1 && ngay <= max_ngay) {
            hop_le = 1;
        }
    }
    if (hop_le) {
        printf("Ngay thang nam hop le\n");
    } else {
        printf("Ngay thang nam khong hop le\n");
    }
    return 0;
}
