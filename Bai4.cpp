#include <stdio.h>

int main (){

    int arr[100];
    int n, i, j, temp;

    do {
        printf("Nhap so phan tu cua mang: ");
        scanf("%d", &n);
        if(n > 1000){
            printf("Nhap lai phan tu!");
        } 
    } while (n > 1000);

    for(int i = 0; i < n -1; i++){
        printf("arr [%d] = ", i);
        scanf("%d", &arr[i]);
    }
    
    for(int i = 0; i < n; i++){
        for(int j = i + 1; j < n; j++){
            if(arr[i] > arr[j]){
                temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }
    printf("\nMang duoc sap xep lai la:\n");
    for(int i = 0; i < n; i++){
       printf("%3d", arr[i]);
    }
    return 0;

}