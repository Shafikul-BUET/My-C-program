#include<stdio.h>
int main(){
    int a[5][5]={{6,4,7,8,9}, {3,7,1,9,9,}, {8,6,4,2,7}, {2,4,2,5,9},{4,1,6,7,3}};
    int i,j,temp,s=0;
    printf("Given Matrix:\n");
    for(i=0; i<5; i++){
        for(j=0; j<5; j++){
            printf("%d ", a[i][j]);
        }
        printf("\n");
    }
    printf("\n");
    for(i=0; i<5; i++){
        for(j=0; j<5; j++){
            s= s + a[i][j];
        }
        printf("Sum of row %d is: %d\n", i+1, s);
        s=0;
    }
        printf("\n");
    for(i=0; i<5; i++){
        for(j=0; j<5; j++){
            s= s + a[j][i];
        }
        printf("Sum of column %d is: %d\n", i+1, s);
        s=0;
    }
    printf("\n");
    printf("Transpose Matrix is:\n");
    for(i=0; i<5; i++){
        for(j=0; j<5; j++){

            printf("%d ", a[j][i]);
        }
        printf("\n");
    }

    return 0;
}
