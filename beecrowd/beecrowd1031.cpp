#include <bits/stdc++.h>
using namespace std;

bool check(int N,int m){
    vector<int> regions(N);
    iota(regions.begin(),regions.end(),1); // add {1,2,...,N} to the vector

    regions.erase(regions.begin()); // remove the first region, which is 1, because we want it to be the last one remaining
    int current_pos = 0;
    while(regions.size()>1){
        current_pos = (current_pos+m-1)%regions.size();
        regions.erase(regions.begin()+current_pos);
    } // erase the m-th region in a circular manner until only one region remains
    return regions[0]==13;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N;
    while(cin>>N && N!=0){
        int m=1;
        while(true){
            if(check(N,m)){
                cout << m << '\n';
                break;
            }
            m++;
        }
    }

    return 0;
}