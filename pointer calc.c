#include<stdio.h>
int main(){
    void *vp;
    int n = 10;
    vp= &n;
    printf("Adress of n: %p\n", &n);
    printf("Value of vp: %p\n", vp);
    printf("Content of vp: %d\n", *vp);
    return 0;
}
