#include <stdio.h>
int main () {
    int arr[5]={11,22,33,44,55};
    
    for (int i = 0; i<5; i++) {
        if(arr[i] % 2 == 0) {
            arr[i] += 3 ;
        }else {
            arr[i] += 2 ;
        }
    }
    printf("Mảng mới sau khi thay đổi : ");

    for(int i=0; i<5; i++){
        printf("%d ", arr[i]);
    }
    return 0;
}