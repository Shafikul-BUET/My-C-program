#include<stdio.h>
int main(){
    int A[10] = {97, 68, 100, 30, 87, 62, 55, 44, 33, 74};
    int i, n=10;
    printf("Given array:\n");
     for(i=0; i<n; i++){
        printf("%d\t", A[i]);
    }

     int j, i_min,i_max, temp;
    for(i=0; i<n-1; i++){
        i_min = i;
        for(j=i+1; j<n; j++){
            if(A[j] < A[i_min]){
                i_min =  j;
            }
        }
       if(i_min != i){
        temp= A[i];
        A[i]= A[i_min];
        A[i_min] = temp;
       } }

    printf("\n Ascending Sorted array:\n");
    for(i=0; i<n; i++){
        printf("A[%d] = %d\n", i, A[i]);
    }

    for(i=0; i<n-1; i++){
        i_max = i;
        for(j=i+1; j<n; j++){
            if(A[j] > A[i_max]){
                i_max =  j;
            }
        }
       if(i_max != i){
        temp= A[i];
        A[i]= A[i_max];
        A[i_max] = temp;
       } }

       printf("\n Decending Sorted array:\n");
    for(i=0; i<n; i++){
        printf("A[%d] = %d\n", i, A[i]);
    }

    return 0;
}
