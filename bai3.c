#include <stdio.h>

int main (){
    int so;
    printf("nhap so can kiem tra: ");
    scanf("%d",&so);
    if ( so % 3 == 0 && so % 5 == 0){
        printf("so vua nhap chia het cho 3 va 5");

    }else if (so % 3 == 0){
        printf("so vua nhap chia het cho 3");

    }else if(so % 5 == 0){
        printf("so vua nhap chia het cho 5");
    }else {
        printf("ket thuc");
    }
    
    return 0 ;
}