#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int x1,y1,x2,y2;
    while(cin>>x1>>y1>>x2>>y2 && (x1!=0 || y1!=0 || x2!=0 || y2!=0)){
        // case 0: the queen is already at the destination
        if(x1==x2 && y1==y2) cout << 0 << endl;
        // case 1: the queen can reach the destination in one move
        // then, the squares are on the same row, column, or diagonal
        else if(x1==x2 || y1==y2 || abs(x1-x2)==abs(y1-y2)) cout << 1 << endl;
        // case 2: the queen needs two moves
        // from any position, the queen can reach any other position in 2 moves
        // let p_1 = (x1,y1), p_2 = (x2,y2). the queen can move freely in rows/columns
        // so in one move x1->x2 and in another y1->y2
        else cout << 2 << endl;
    }

    return 0;
}