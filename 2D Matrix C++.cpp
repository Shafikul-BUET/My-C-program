#include<iostream>
#include<conio.h>
using namespace std;
int main(){
   int m1, m2, n1, n2, r, c;
   cout<< "Size of Matrix A: "<<endl;
   cin>> m1>>n1;
   cout<< "Size of matrix B: "<<endl;
   cin>> m2>> n2;

   if(n1!=m2) cout<< "Multiplication not possible!";
   else{
        cout<<"Multiplication is possible"<<"\n"<< "Please enter the elements:"<<endl;
    int A[m1][n1], B[m2][n2], C[m1][n2];
    for(r=0; r<m1; r++){
        for(c=0; c<n1; c++){ cout<<"A ["<<r<<"]["<<c<<"] = ";
            cin>> A[r][c];}
        cout<< endl;}

    for(r=0; r<m2; r++){
        for(c=0; c<n2; c++){ cout<<"B ["<<r<<"]["<<c<<"] = ";
            cin>> B[r][c];}
        cout<<endl;}

    cout<<"Matrix A ="<<endl;
   for(r=0; r<m1; r++){
        for(c=0; c<n1; c++){cout<<A[r][c]<<" ";}
        cout<<endl;}

        cout<<"Matrix B ="<<endl;
   for(r=0; r<m2; r++){
        for(c=0; c<n2; c++){cout<<B[r][c]<<" ";}
        cout<<endl;}



   for(int i=0; i<m1; i++){
        for(int j=0; j<n2; j++){
           int s=0;
                for(int k=0; k<n1; k++){
            s+= A[i][k] * B[k][j];
        }
        C[i][j]= s;
        }}
   cout<<endl<<endl<<"A x B ="<<endl;
    for(int i=0; i<m1; i++){
        for(int j=0; j<n2; j++){cout<<C[i][j]<<" "; }
        cout<<endl;
        }
   }
    return 0;
}
