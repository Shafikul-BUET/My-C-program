#include<bits/stdc++.h>
using namespace std;
int main(){

    int A, B, C, D;
    cout<< "Enter 4 seconds: "<<endl;
    cin>> A>> B>> C>> D;
    int overlap_start = max(A,C);
    int overlap_end = min(B,D);
    int overlap = max(0, overlap_end - overlap_start);
    cout<<endl<<"Answer is "<<overlap<<". That means both hold their switch for "<<overlap<<"seconds"<<endl;
    return 0;
}
