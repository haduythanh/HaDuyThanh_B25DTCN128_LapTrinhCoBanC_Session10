#include <stdio.h>

int main(){
    int arr[100];
    int searchValue;
    int count = 0;
    int n, i;

    do {
        printf("Nhap so phan tu cua mang: ");
        scanf("%d", &n);
        if(n > 100){
            printf("Nhap lai phan tu!");
        } 
    } while (n > 100);

    for(i = 0; i < n; i++){
        printf("arr [%d] = ", i);
        scanf("%d", &arr[i]);
    }
    printf("\nCac phan tu trong mang la: \n");
    for(int i = 0; i < n; i++){
        printf("%2d", arr[i]);
    }
    printf("\nNhap tim kiem so phan tu: ");
    scanf("%d", &searchValue);

    for(i = 0; i < n; i++){
        if(arr[i]==searchValue){
            count++;
        }
    }
    if(count > 0){
        printf("Phan tu %d xuat hien %d lan\n", searchValue, count);
    } else {
        printf("Phan tu %d khong xuat hien trong mang\n", searchValue);
    }

}