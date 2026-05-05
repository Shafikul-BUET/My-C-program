#include<stdio.h>
int main(){
    int i, j,k, temp, n=10, x;
    int A[10]= {100, 91, 92, 93, 94, 95, 96, 97, 98, 99};
    for(i= 0; i<n; i++){
            x=0;
        for(j=0; j<n-1-i; j++){

            if(A[j]>A[j+1]){
                temp = A[j];
                A[j] = A[j+1];
                A[j+1]= temp;
                x++;
            }
        }
        if(x==0){
            break;
        }
        printf("\nCurrent situation of the array: ");
        for(k=0; k<n; k++){
            printf("%d  ", A[k]);
        }

    }
    printf("\nSorted Array: ");
    for(k=0; k<n; k++){
            printf("%d  ", A[k]);
        }
    return 0;
}
