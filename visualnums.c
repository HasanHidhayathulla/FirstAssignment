
#include<stdio.h>

void visual_num(int length_of_nums, int num[length_of_nums]){

    for(int i = 0; i < length_of_nums; i++){    //for loop for each element from user entered list
        printf("\n");
        printf("%-3d", num[i]);
        for(int j = 0; j < num[i]; j++){        //for loop to print "|"s
            printf("|");
            if (num[i]>5){
            if (((j+1)%5)==0)printf(" ");       //A whitespace between each 5 "|"s
            }
        }
    }
    printf("\n");
}
