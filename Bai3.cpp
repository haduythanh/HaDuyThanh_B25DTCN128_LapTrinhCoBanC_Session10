#include <stdio.h>

int main (){
    int arr[7] = {1, 2, 3, 5, 6, 7, 9};
    int searchValue = 5;
    int size = sizeof(arr)/sizeof(int);
    int i;
    int flag = -1;

    for(int i = 0; i < size; i++){
        if(arr[i]==searchValue){
            flag = i;
            break;
        }
    }
    if (flag!=-1){
        printf("Vi tri can tim la: %d", flag);
    } else {
        printf("Khong ton tai");
    }
}