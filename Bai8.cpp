#include <stdio.h>

int main() {
    int n, temp, target;
    int arr[100];

    do {
        printf("Nhap so phan tu mang: ");
        scanf("%d", &n);

        if (n < 1 || n > 100) {
            printf("Nhap lai so phan tu mang (1-100)!\n");
        }
    } while (n < 1 || n > 100);

    for (int i = 0; i < n; i++) {
        printf("Arr[%d] = ", i + 1);
        scanf("%d", &arr[i]);
    }

    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }

    printf("\nMang sau khi sap xep la:\n");
    for (int i = 0; i < n; i++) {
        printf("%d  ", arr[i]);
    }

    printf("\n\nNhap phan tu can tim: ");
    scanf("%d", &target);

    int left = 0, right = n - 1, mid;
    int found = 0;

    while (left <= right) {
        mid = (left + right) / 2;
        if (arr[mid] == target) {
            printf("Chi so cua phan tu can tim la: %d\n", mid);
            found = 1;
            break;
        } else if (arr[mid] < target) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }

    if (!found) {
        printf("Khong tim thay phan tu %d trong mang\n", target);
    }

    return 0;
}
