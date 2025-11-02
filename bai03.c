#include <stdio.h>
int main () {
    int a[5]= {1,2,3,4,5};
    int result = 0;
    for( int i = 0; i < 5; i++){
        if(a[i] % 2 == 0){
            if(!result){
                printf ("Các số chẵn trong mảng là :") ;
           result = 1;   
            }
         printf("%d,",a[i]);
                   
        }

    }
    if(!result){
    printf("Mảng không chứa phần tử số chẵn");
    }
    return 0;
}