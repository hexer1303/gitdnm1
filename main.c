#include <stdio.h>
#include "etlilik.h"

int meatet(int n){
    if(n > 1){
        return meatet(n-1) * n;
    }else{
        return 1;
    }
}

int main(){
    printf("pardal\n");

    int a = 34, b;
    char c = 'h';

    printf("%d\t%c", a+b, c-'a'+'A');
    printf("%d\n", a+b);
    printf("%d",meatet(8));

    noobet(22,'L');


    proK(623);

    return 0;
}