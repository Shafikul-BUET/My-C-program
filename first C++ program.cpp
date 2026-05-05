#include<iostream>
#include<conio.h>
using namespace std;
int main(){
    int n, i, sum=0;
    cout << "Please declare the size of array: ";
    cin>> n;
    int ara[n];
    for(i= 0; i<n; i++){
        cout<< "Mark for student "<< i+1<<":  ";
        cin>> ara[i];
        sum+= ara[i];
        cout<< "\n";
    }
    cout<< "Output: "<<"\n";
    for(i=0; i<n; i++){
        cout <<ara[i]<<"\t";
    }
    cout<< "Total Marks: "<< sum <<endl;
    getch();

}
