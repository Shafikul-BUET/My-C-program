#include<stdio.h>
void sort(int A[], int n){
    int i, j, i_min, temp;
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
}
int main(){
    int A[10] = {97, 68, 100, 30, 87, 62, 55, 44, 33, 74};
    int i, n=10;
    printf("Given array:\n");
     for(i=0; i<n; i++){
        printf("%d\t", A[i]);
    }
     sort(A[10], 10);
    printf("\nSorted array:\n");
    for(i=0; i<n; i++){
        printf("A[i] = %d\n", A[i]);
    }
    return 0;
}
