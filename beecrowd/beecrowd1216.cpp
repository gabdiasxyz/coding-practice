#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string name;
    double total = 0, distance; int count = 0;

    while(getline(cin,name)){
        cin >> distance;

        total += distance;
        count++;

        // when we read a number, we need to ignore the rest of the line, 
        // because the next call to getline will read an empty line
        cin.ignore(numeric_limits<streamsize>::max(),'\n');
    }

    double avg = total/(double)max(count,1);
    cout << fixed << setprecision(1) << avg << endl;

    return 0;
}