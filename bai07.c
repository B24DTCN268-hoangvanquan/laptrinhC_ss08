#include <stdio.h>
int main() {
  int n;
  printf("Nhập số phần tử của mảng : ");
  scanf("%d", &n);
  int arr[n];
  for (int i = 0; i < n; i++) {
    int temp;
    do {
      printf("Nhập phần tử số lẻ thứ %d: ", i + 1);
      scanf("%d", &temp);
      if (temp % 2 == 0) {
        printf("Không phải số lẻ , vui lòng nhập lại ! \n");
      }

    } while (temp % 2 == 0);
    arr[i] = temp;
  }
  printf("Mảng sau khi nhập là : ");
  for (int i = 0; i < n; i++) {
    printf("%d ", arr[i]);
  }
  return 0;
}

// #include <stdio.h>
// int main () {
//     int n ;
//     printf("Số phần tử của mảng là : ");
//     scanf("%d", &n);

//     int arr[n];
//     for(int i=0; i<n; i++){
//         printf("Phần tử thứ %d của mảng (số lẻ): ", i + 1);
//         scanf("%d",&arr[i]);
//         while (arr[i] %2 ==0) {
//             if(arr[i] %2 == 0){
//                 printf("Không phải số lẻ! Mời nhập lại phần tử thứ %d : ",
//                 i+1); scanf("%d",&arr[i]);

//             }
//     }

//     }
//     printf("Mảng sau khi hoàn thành :");
//     for(int i=0; i<n; i++){
//         printf("%d",arr[i]);
//     }
//     return 0;
// }