#include<stdio.h>
#include<stdlib.h>
int main(){
    FILE *fp = fopen("in.txt", "r");
    if(fp==NULL){
        perror("Can't open file");
        return EXIT_FAILURE;
    }
    int c;
    c = fgetc(fp);
    printf("%c\n", (char) c);
    c = fgetc(fp);
    printf("%c\n", (char) c);

    fseek(fp,sizeof(char)*3,SEEK_END);
    c = fgetc(fp);
    printf("%c\n", (char) c);
    fclose(fp);
    return 0;
}
