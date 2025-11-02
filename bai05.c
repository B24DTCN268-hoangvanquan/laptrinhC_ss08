#include <stdio.h> 
int main () {
    int arr[3]={1,4,3};
    int max = arr[0];
    int min = arr[0];

    for(int i = 0; i < 3; i++) {
       if(arr[i] > max ){
          max = arr[i];
       } 
       if (arr[i] < min ) {
          min = arr[i];;
       }
    }
    printf ("Phần tử lớn nhất tring mảng là : %d\n" , max);
    printf ("Phần tử nhỏ nhất trong mảng là : %d" , min);
    return 0;
}