#include <stdio.h>

int main() {
    float diem[8]; // Mảng lưu điểm 8 môn
    float tong = 0, trungBinh;
    int i;

    // Nhập điểm từng môn
    printf("=== TINH DIEM TRUNG BINH 8 MON HOC ===\n");
    for(i = 0; i < 8; i++) {
        printf("Nhap diem mon %d: ", i + 1);
        scanf("%f", &diem[i]);
        
        // Kiểm tra điểm hợp lệ (0-10)
        while(diem[i] < 0 || diem[i] > 10) {
            printf("Diem khong hop le! Nhap lai (0-10): ");
            scanf("%f", &diem[i]);
        }
        
        tong += diem[i];
    }

    // Tính điểm trung bình
    trungBinh = tong / 8;

    // Hiển thị kết quả
    printf("\n=== KET QUA ===\n");
    for(i = 0; i < 8; i++) {
        printf("Mon %d: %.2f\n", i + 1, diem[i]);
    }
    printf("\nTong diem: %.2f\n", tong);
    printf("Diem trung binh: %.2f\n", trungBinh);

    // Xếp loại học lực
    printf("Hoc luc: ");
    if(trungBinh >= 9.0)
        printf("Xuat sac\n");
    else if(trungBinh >= 8.0)
        printf("Gioi\n");
    else if(trungBinh >= 6.5)
        printf("Kha\n");
    else if(trungBinh >= 5.0)
        printf("Trung binh\n");
    else
        printf("Yeu\n");

    return 0;
}