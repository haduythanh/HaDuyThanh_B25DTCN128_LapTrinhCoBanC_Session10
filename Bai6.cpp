#include <stdio.h>

int main (){
    int arr[100];
    int n, i, j, temp;

    do {
        printf("Nhap so phan tu trong mang: ");
        scanf("%d", &n);
        if (n >100 )
        {
            printf("Nhap lai so phan tu!");
        }
        
    } while (n > 100);
    for(int i = 0; i < n; i++){
        printf("arr[%d] = ", i);
        scanf("%d", &arr[i]);
    }
    for(int i = 0; i < n - 1; i++){
        for(int j = 0; j < n - i - 1; j++){
            if(arr[j] > arr[j + 1]){
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
    printf("Phan tu duoc sap xep lai la:");
    for(int i = 0; i < n; i++){
        printf("%3d", arr[i]);
    }
}
