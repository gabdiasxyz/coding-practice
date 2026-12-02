#include "bits/stdc++.h"
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    while(cin>>n && n!=0){
        // the number of squares from 1 to n is: 1^2 + 2^2 + 3^2 ... + n^2
        // using the formula for the sum of squares: n(n+1)(2n+1)/6
        long long total_squares = (long long)(n*(n+1)*(2*n+1)/6);
        cout << total_squares << endl;
    }

    return 0;
}