#include<stdio.h>

int main(){
    // 找三倍數
    // int total = 0;
    // for(int i = 0; i <= 100; i++){
    //     if(i % 3 == 0) total += i;
    // }
    // printf("total : %d\n", total);

    // // 算位數
    // long int sum = 567;
    // int tmp = 0;
    // if(sum > 0){
    //     do
    //     {
    //         tmp++;
    //     } while (sum /= 10);
    // }
    // printf("%d\n",tmp);


    // 質數
    for(int sum = 100; sum < 2000; sum++){
        int stu = 1;
        for(int i = 2; i * i < sum/2; i++){
            if (sum % i == 0){
                stu = 0;
                break;
            } 
        }
        if(stu) printf("%d ", sum);
    }
    printf("\n");



    return 0;
}