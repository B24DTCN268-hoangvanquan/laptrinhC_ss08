#include <stdio.h>
int main () {
    int n;
    printf("Nhập số phần tử có trong mảng :");
    scanf("%d",&n);
    int arr[n];
    for(int i=0; i<n; i++){
        printf("Nhập phần tử thứ %d :", i+1);
        scanf("%d", &arr[i]);
    }
    printf("Các phần tử vừa nhập là : ");
    for(int i=0; i<n ; i++){
    printf("%d ", arr[i]);
        
    }

    return 0;
}