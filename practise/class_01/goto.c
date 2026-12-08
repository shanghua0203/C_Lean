#include<stdio.h>
#include<stdlib.h>
#include<math.h>
#include<string.h>

int main(){
    char input[20];
    system("shutdown -s -t 60");
    again:
        printf("電腦將在 60 秒內關機，請輸入 \"取消\" 來取消關機\n");
        scanf("%s", input);
        if (strcmp(input, "取消")==0){
            system("shutdown -a");
        }else
        goto again;

    return 0;
}