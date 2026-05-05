#include<stdio.h>
#include<math.h>
int main(){
    int j=0,n;
    long long int i, k, d;
    printf("Enter the decimal number: ");
    scanf("%lld", &d);
    n=log2(d);
    printf("\nThere are %d digits in the binary number\n", n+1);
    char s[n+1];
    k=d;
    for(i=d; i>=0; i=i/2 ){
        if(k%2==1){
            s[n-j]= '1';
        }
        else if(k%2==0){
            s[n-j]='0';
        }
        j++;
        k=k/2;

        if(k==0){
            break;
        }
    }
    printf("\nThe Binary number is: %s\n", s);
    return 0;
}
