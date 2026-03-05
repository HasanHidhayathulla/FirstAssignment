#include <stdio.h>
#include "visualnums.h"
#include "comparesets.h"

int main(){

    int task_req=1;
    while (task_req){                                                       //run the code until user needs to exit

        printf("Which task you need to run ? (1 for Task 1 | 2 for Task 2 | 0 to exit )");
        scanf("%d", &task_req);                                             //ask user to choose an option
        printf("\n");

        if (task_req==0)break;                                              //break the code when user needs to exit

        if (task_req==1){                                                   //check which task user chose to run

            int length_of_sets = 6,set1[length_of_sets],set2[length_of_sets];
            printf("Enter first set of %d numbers\n", length_of_sets);
            for(int i = 0; i < length_of_sets; i++){                        //Take integer inputs for set1
                scanf("%d", &set1[i]);
            }
            printf("Enter second set of %d numbers\n", length_of_sets);
            for(int i = 0; i < length_of_sets; i++){                        //Take integer inputs for set2
                scanf("%d", &set2[i]);
            }

            compare_sets(length_of_sets, set1, set2);                       //Call the function from comparesets.h

        }else if(task_req==2){

            int length_of_nums = 5;
            int nums[length_of_nums];
            printf("Enter %d numbers\n", length_of_nums);
            for(int j = 0; j < length_of_nums; j++){                        //Take integer inputs for nums
                scanf("%d", &nums[j]);
            }

            visual_num(length_of_nums, nums);                               //Call the function from visualnums.h

        }else printf ("wrong input !!");                                    //Display error message
    }
    return 0;
}
