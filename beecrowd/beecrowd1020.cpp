#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int time;
    cin >> time;

    cout << time/365 << " ano(s)\n" << time%365/30%12 << " mes(es)\n" << time%365%30 << " dia(s)\n";
    
    return 0;
}