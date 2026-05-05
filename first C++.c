#include<iostream>
using namespace std;
int main(){
    int n, i;
    cout << "Please declare the size of array: ";
    cin>> n;
    int ara[n];
    for(i= 0; i<n; i++){
        cout<< "Mark for student "<< i+1;
        cin>> ara[i];
        cout<< "\n";
    }
    cout<< "Output: "<<"\n";
    for(i=0; i<n; i++){
        cout <<ara[i]<<"\t";
    }
    return 0;

}
