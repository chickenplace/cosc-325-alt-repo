#include <stdio.h>
#include <stdlib.h>

//declarations of functions from func.c, the wrong way
//int sum_all(int[], int);
//double avg(int[], int);

//Declarations of functions from funcs.c, "right way", never include .c files
//Updated to change declarations to header files!
#include "funcs.h"
#include "stats.h"
int answer; //Global variable

//Function that uses global variable to store result, works but not recommended
//Stores pointer to integer array
void sum_allp(int* nums, int len) {
    int i;
    answer = 0;
    for (i=0; i<len; i++) {
        answer += nums[i];
    }
}

int main(int argc, char* argv[]) {
    int nums[argc-1]; //Declare array with size based on argc, argc always at least 1 meaning list will be 1 larger than intended (program name)
    int i;
    //Print out elements of nums array
    for (i=1; i<argc; i++) { //Start at 1 to skip program name
        nums[i-1] = atoi(argv[i]); //translate i position to i-1 for nums array
        printf("nums[%d] = %d\n", i, nums[i-1]);
    }

    sum_allp(nums, argc-1);
    printf("Sum using global var is %d\n", answer);

    stats(nums, argc-1);
    return 0;
}