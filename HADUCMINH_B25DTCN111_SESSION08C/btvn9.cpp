#include <stdio.h>

int main() {
    int hang, cot;

    // 1. Yêu c?u ngu?i dùng nh?p s? hàng và c?t
    printf("Nhap so hang cua ma tran: ");
    scanf("%d", &hang);
    printf("Nhap so cot cua ma tran: ");
    scanf("%d", &cot);

    // Ki?m tra d?u vào h?p l?
    if (hang <= 0 || cot <= 0) {
        printf("So hang va so cot phai la so nguyen duong.\n");
        return 1; // K?t thúc chuong trình v?i mã l?i
    }

    // Khai báo m?ng 2 chi?u v?i kích thu?c ngu?i dùng nh?p
    int maTran[hang][cot];

    // 2. Yêu c?u ngu?i dùng nh?p t?ng ph?n t? cho m?ng
    printf("\n--- Nhap cac phan tu cho ma tran ---\n");
    for (int i = 0; i < hang; i++) {
        for (int j = 0; j < cot; j++) {
            printf("Nhap phan tu a[%d][%d]: ", i, j);
            scanf("%d", &maTran[i][j]);
        }
    }

    // 3. In ra ma tr?n v?a nh?p d? ki?m tra
    printf("\n--- Ma tran ban da nhap ---\n");
    for (int i = 0; i < hang; i++) {
        for (int j = 0; j < cot; j++) {
            printf("%d\t", maTran[i][j]); // Dùng \t d? các c?t th?ng hàng
        }
        printf("\n"); // Xu?ng dòng khi h?t m?t hàng
    }

    // 4. In ra các ph?n t? n?m trên du?ng biên
    printf("\n--- Cac phan tu nam tren duong bien cua ma tran ---\n");
    for (int i = 0; i < hang; i++) {
        for (int j = 0; j < cot; j++) {
            // M?t ph?n t? du?c coi là n?m trên biên n?u:
            // - Nó ? hàng d?u tiên (i == 0)
            // - Ho?c nó ? hàng cu?i cùng (i == hang - 1)
            // - Ho?c nó ? c?t d?u tiên (j == 0)
            // - Ho?c nó ? c?t cu?i cùng (j == cot - 1)
            if (i == 0 || i == hang - 1 || j == 0 || j == cot - 1) {
                printf("%d\t", maTran[i][j]);
            } else {
                // In kho?ng tr?ng cho các ph?n t? không n?m trên biên
                printf(" \t");
            }
        }
        printf("\n");
    }

    return 0;
}
