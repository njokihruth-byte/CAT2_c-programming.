/*
Name:Ruth
Reg no:CT100/G/26210/25
Date:5th november
*/

#include<stdio.h>

int main(){
    int scores[2][2] = {
        {65, 92},
        {35, 70}
    };
    int i, j;
    
    printf("Elements of the scores array:\n");
    for(i=0; i<2; i++) {// Loop through rows
        for(j=0; j<2; j++){// Loop through columns 
            printf("%d", scores[i][j]); //print the element
        }
        printf("\n");// Move to the next line after each row
    }
    
    return 0;
}