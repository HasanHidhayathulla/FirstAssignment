#include<stdio.h>

void compare_sets(int length_of_sets, int set1[length_of_sets], int set2[length_of_sets]){
    int mismatch_count = 0;
    for(int i = 0; i < length_of_sets; i++){
        if(set1[i]==set2[i]){                                       //check if each element from two sets are equal
            continue;
        }
        else{
            if (mismatch_count==0)printf("mismatch found at:\n");;
            mismatch_count += 1;
            printf("%d, ", i);                                      //print the index of mismatched elements
        }
    }
    if (mismatch_count==0){
            printf("Two integer sets are equal\n");
    } else {
            printf("\nTwo number sets are not identical \nTotal mismatches found: \n %d\n", mismatch_count); // how many mismatches found
    }
}


