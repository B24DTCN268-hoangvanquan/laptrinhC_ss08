#include <stdio.h>
int main() {
  int rows, cols;
  printf("Nhập số hàng :");
  scanf("%d", &rows);
  printf("Nhập số cột :");
  scanf("%d", &cols);

  int arr[rows][cols];
  for (int i = 0; i < rows; i++) {
    for (int j = 0; j < cols; j++) {
      printf("Nhập phần tử thứ arr[%d][%d] của mảng:", i, j);
      scanf("%d", &arr[i][j]);
    }
  }
  printf("Các phần tử nằm trên đường biên là :\n");
  for (int i = 0; i < rows; i++) {
    for (int j = 0; j < cols; j++) {
      if (i == 0 || i == rows - 1 || j == 0 || j == cols - 1) {
        printf("%d ", arr[i][j]);
      } else {
        printf("  ");
      }
    }
    printf("\n");
  }

  return 0;
}
