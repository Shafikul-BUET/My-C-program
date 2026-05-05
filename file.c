#include<stdio.h>
int main(){
    FILE *fp_bangla, *fp_english, *fp_math, *fp_out;
    char *m_file = "math.txt", *b_file = "bangla.txt", *e_file = "english.txt";
    char *output_file = "average.txt";
    char m_line[80], b_line[80], e_line[80];
    int i, j, k;
    int math[10], eng[10], bang[10], roll[10];
    float avg[10];
    fp_bangla = fopen(b_file, "r");
    fp_english = fopen(e_file, "r");
    fp_math = fopen(m_file, "r");
    fp_out = fopen(output_file, "w");
    for(i=0; i<10; i++){
    fgets(m_line, 80, fp_math);
    sscanf(m_line, "%d %d", &roll[i+1], &math[i]);

    fgets(e_line, 80, fp_english);
    sscanf(e_line, "%d %d", &roll[i+1], &eng[i]);

    fgets(b_line, 80, fp_bangla);
    sscanf(b_line, "%d %d", &roll[i+1], &bang[i]);

    avg[i] = (math[i] + eng[i] + bang[i])/3.0;
    }
    for(i=0; i<10; i++){
    printf("roll %d  average mark %f\n", roll[i+1], avg[i]);
}
    for(i=0; i<10; i++){
    fprintf(fp_out, "%d %f\n",roll[i+1], avg[i]);
    }
    return 0;
}
