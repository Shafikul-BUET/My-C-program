#include<stdio.h>
int main(){
    int marks[4][4];
    int col, i, j, k;
    printf("Enter Your Marks\n");
    printf("\n");
    for(k=0; k<4; k++){
        for(j=0; j<4; j++){
            scanf("%d", &marks[k][j]);
        }
    }
    for(i=0; i<4; i++){
        marks[3][i]= marks[0][i]/4.0+ marks[1][i]/4.0+ marks[2][i]/2.0;

        }
        for(i=0; i<4; i++){
            printf(" Roll No: %d       Marks: %d  \n", col+1, marks[3][i]);
        }
        return 0;
}
