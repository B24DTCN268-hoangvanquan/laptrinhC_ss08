#include <stdio.h>
int main (){
    int rows, cols;
    printf("nhập số hàng :");
    scanf ("%d", &rows);
    printf("nhập số cột :");
    scanf ("%d", &cols);
    int arr[rows][cols];

    for(int i=0 ; i<rows; i++){
        for(int j=0; j<cols; j++){
            printf("nhập phần tử arr[%d][%d] :", i, j);
            scanf("%d", &arr[i][j]);
        }
    }
    printf("Ma trận vừa mới nhập là :\n");
    for(int i=0 ; i<rows; i++){
        for(int j=0; j<cols; j++){
            printf("%d ", arr[i][j]);
            
        }
        printf("\n");
    }

    return 0;
}