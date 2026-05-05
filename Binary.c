#include<stdio.h>
#include<string.h>
#include<math.h>
int main(){
    int d,n,s=0,i;
    printf("Enter a decimal number:  ");
    scanf("%d", &d);
    n=log2(d);
    printf("\nThe value of n is: %d\n", n);
    char bin[n+1];
    for(i=n; i>=0; i--){
        if(s+pow(2,i)<=d){
            bin[n-i]='1';
            s=s+pow(2,i);
        }
        else{
            bin[n-i]= '0';
        }
    }
    printf("\nThe Binary Number is: %s\n", bin);
    return 0;
}
