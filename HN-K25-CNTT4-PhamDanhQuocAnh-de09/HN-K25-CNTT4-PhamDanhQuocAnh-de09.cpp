#include <stdio.h>
#include <stdlib.h>

int main() {
    int n = 0, i;
    int arr[100];
    int choice;

    while (1) {

        printf("\n=========================== MENU ===========================\n");
        printf("1. Nhap so luong phan tu (toi da 100) va gia tri tung phan tu\n");
        printf("2. In ra gia tri cac phan tu trong mang\n");
        printf("3. Tinh tong cua tat ca so am va so duong o trong mang\n");
        printf("4. In ra cac phan tu chia het cho 3 o trong mang\n");
        printf("5. Them moi mot phan tu vao vi tri cu the\n");
        printf("6. Xoa phan tu tai mot vi tri cu the\n");
        printf("7. Sap xep mang theo thu tu giam dan\n");
        printf("8. Kiem tra su ton tai cua phan tu trong mang\n");
        printf("9. In ra cac phan tu trong khoang [a, b]\n");
        printf("10. Dao nguoc vi tri cac phan tu trong mang\n");
        printf("0. Thoat\n");
        printf("============================================================\n");

        printf("Nhap lua chon: ");
        scanf("%d", &choice);

        switch (choice) {

            case 1: {
                printf("Nhap so luong phan tu (toi da 100): ");
                scanf("%d", &n);

                if (n <= 0 || n > 100) {
                    printf("So phan tu khong hop le!\n");
                    n = 0;
                    break;
                }

                for (i = 0; i < n; i++) {
                    printf("arr[%d] = ", i);
                    scanf("%d", &arr[i]);
                }
                break;
            }

            case 2: {
                if (n == 0) {
                    printf("Mang khong co phan tu!\n");
                    break;
                }

                printf("Mang hien tai:\n");
                for (i = 0; i < n; i++) {
                    printf("arr[%d] = %d\n", i, arr[i]);
                }
                break;
            }

            case 3: {
                if (n == 0) {
                    printf("Mang khong co phan tu!\n");
                    break;
                }

                int tongAm = 0, tongDuong = 0;

                for (i = 0; i < n; i++) {
                    if (arr[i] < 0)
                        tongAm += arr[i];
                    else
                        tongDuong += arr[i];
                }

                printf("Tong so am = %d\n", tongAm);
                printf("Tong so duong = %d\n", tongDuong);
                break;
            }

            case 4: {
                if (n == 0) {
                    printf("Mang khong co phan tu!\n");
                    break;
                }

                printf("Cac phan tu chia het cho 3:\n");
                for (i = 0; i < n; i++) {
                    if (arr[i] % 3 == 0)
                        printf("%d ", arr[i]);
                }
                printf("\n");
                break;
            }

            case 5: {
                if (n >= 100) {
                    printf("Mang da day!\n");
                    break;
                }

                int newIndex, value;
                printf("Nhap vi tri muon chen (0 -> %d): ", n);
                scanf("%d", &newIndex);

                if (newIndex < 0 || newIndex > n) {
                    printf("Vi tri khong hop le!\n");
                    break;
                }

                printf("Nhap gia tri: ");
                scanf("%d", &value);

                for (i = n; i > newIndex; i--) {
                    arr[i] = arr[i - 1];
                }

                arr[newIndex] = value;
                n++;

                printf("Da chen thanh cong!\n");
                break;
            }

            case 6: {
                if (n == 0) {
                    printf("Mang khong co phan tu!\n");
                    break;
                }

                int delIndex;
                printf("Nhap vi tri muon xoa (0 -> %d): ", n - 1);
                scanf("%d", &delIndex);

                if (delIndex < 0 || delIndex >= n) {
                    printf("Vi tri khong hop le!\n");
                    break;
                }

                for (i = delIndex; i < n - 1; i++) {
                    arr[i] = arr[i + 1];
                }

                n--;
                printf("Da xoa thanh cong!\n");
                break;
            }

            case 7: {
                if (n == 0) {
                    printf("Mang khong co phan tu!\n");
                    break;
                }

                for (i = 1; i < n; i++) {
                    int point = arr[i];
                    int j = i - 1;

                    while (j >= 0 && arr[j] < point) {
                        arr[j + 1] = arr[j];
                        j--;
                    }
                    arr[j + 1] = point;
                }

                printf("Mang da duoc sap xep giam dan!\n");
                break;
            }

            case 8: {
                if (n == 0) {
                    printf("Mang khong co phan tu!\n");
                    break;
                }

                int x, found = -1;
                printf("Nhap phan tu can tim: ");
                scanf("%d", &x);

                for (i = 0; i < n; i++) {
                    if (arr[i] == x) {
                        found = i;
                        break;
                    }
                }

                if (found == -1)
                    printf("Khong tim thay %d trong mang!\n", x);
                else
                    printf("Tim thay %d tai vi tri %d\n", x, found);

                break;
            }

            case 9: {
                if (n == 0) {
                    printf("Mang khong co phan tu!\n");
                    break;
                }

                int a, b;
                printf("Nhap a: ");
                scanf("%d", &a);
                printf("Nhap b: ");
                scanf("%d", &b);

                if (a >= b) {
                    printf("a phai nho hon b!\n");
                    break;
                }

                printf("Cac phan tu trong khoang [%d, %d]: ", a, b);
                for (i = 0; i < n; i++) {
                    if (arr[i] >= a && arr[i] <= b)
                        printf("%d ", arr[i]);
                }
                printf("\n");

                break;
            }

            case 10: {
                if (n == 0) {
                    printf("Mang khong co phan tu!\n");
                    break;
                }

                for (i = 0; i < n / 2; i++) {
                    int temp = arr[i];
                    arr[i] = arr[n - 1 - i];
                    arr[n - 1 - i] = temp;
                }

                printf("Mang da duoc dao nguoc!\n");
                break;
            }

            case 0: {
                printf("Cam on ban da su dung chuong trinh!\n");
                return 0;
            }

            default: {
                printf("Lua chon khong hop le!\n");
                break;
            }
        }
    }
}

