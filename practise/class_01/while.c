#include<stdio.h>

int main(){
    // int i = 0, j = 0, k = 0;

    // while(i<=10000){
    //     j = 0;
    //     while (j <= 10000)
    //     {
    //         k = 0;
    //         while (k <= 10000)
    //         {

    //             k++;
    //         }
    //         j++;
    //     }
    //     i++;
    //     if(i % 100 == 0) printf("%d\n", i);
    // }
    // printf("%d %d %d\n", i, j, k);




    // 相反
    int num, tmp;
    int total = 0;
    scanf(" %d", &num);
    while(num){
        tmp = num % 10;
        total = total*10+tmp;
        num /= 10;
    }
    printf("total: %d\n", total);




    return 0;
}