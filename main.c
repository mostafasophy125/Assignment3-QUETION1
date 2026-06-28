/*
. Write a C program to input an integer and check whether it is positive, negative, or zero using if-else.

*/

#include <stdio.h>
#include <stdlib.h>

int main()
{
    int x;
    puts("Enter your num:");
    scanf("%d",&x);
    if(x>0){
        printf("positive");

    }
    else if(x<0){
        printf("negative");
    }
    else{
       printf("zero");
    }

    return 0;
}
