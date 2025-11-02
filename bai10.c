#include <stdio.h>
int soNguyenTo(int n) {
  if (n < 2) {
    return 0;
  }
  for (int i = 2; i * i <= n; i++) {
    if (n % i == 0) {
      return 0;
    }
  }
  return 1;
}
int main() {
  int n;
  printf("Nhập số phần tử của mảng :");
  scanf("%d", &n);
  int arr[n];
  for (int i = 0; i < n; i++) {
    printf("Phần tử thứ %d của mảng: ", i + 1);
    scanf("%d", &arr[i]);
  }

  printf("Các phần tử là số nguyên tố trong mảng là :");
  for (int i = 0; i < n; i++) {
    if (soNguyenTo(arr[i])) {
      printf("%d ", arr[i]);
    }
  }
  return 0;
}