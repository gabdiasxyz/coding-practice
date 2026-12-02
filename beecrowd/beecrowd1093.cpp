#include <bits/stdc++.h>
using namespace std;

/*
let EV1 be the health of vampire 1 and EV2 be the health of vampire 2
S = EV1 + EV2 is constant. The game ends when EV1<=0 or EV2<=0
let p be the probability of V1 winning (AT/6) ; q be the probability of V2 winning ((6-AT)/6)

case 1: p==q (AT==3)
fair game -> P(V1) = EV1/S

case 2: p!=q
we need to find the number of moves for V1 to win and the total number of moves in the game.
the states of the game are EV1, EV1 +- D, EV1 +- 2D ...
let r = q/p
    1. find the first state > 0 -> t = (EV1-1)%D + 1
    2. find the number of states 'm' from t to S
    ---> index k = (EV1-t)/D + 1
the total number is N=m+1, and the 'initial position' is k -> P(V1) = (1-r^k)/(1-r^N)
*/

// to not use std::pow, which uses logs... we can do this because the exponent is an integer
double fast_pow(double base,int exp){
    double res = 1.0;
    while(exp>0){
        if(exp&1) res *= base; // if bit is 1 multiply the base
        base *= base;
        exp >>= 1; // next bit
    }
    return res;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    double ev1,ev2,at,d;
    cout << fixed << setprecision(1);

    while(cin>>ev1>>ev2>>at>>d && (ev1!=0 || ev2!=0 || at!=0 || d!=0)){
        double s = ev1+ev2;
        double p = at/6.0;
        double ans;

        int i_ev1 = static_cast<int>(ev1);
        int i_d = static_cast<int>(d);
        int i_s = static_cast<int>(s);

        int t = (i_ev1-1)%i_d+1; // (t>0)

        // we need to find the number of states from t to S
        int m = 0;
        /*int curr = t;
        while(curr<i_s){
            m++;
            curr += i_d;
        }*/
        if(i_s>t) m = (i_s-t+i_d-1)/i_d;

        int k = (i_ev1-t)/i_d+1;
        int N = m+1;

        if(fabs(p-0.5)<1e-9){
            // case 1: at==3
            ans = static_cast<double>(k)/static_cast<double>(N);
        }else{
            // case 2: at!=3
            double q = 1.0-p;
            double r = q/p;

            double r_k = fast_pow(r,k);
            double r_N = fast_pow(r,N);

            ans = (1.0-r_k)/(1.0-r_N);
        }

        cout << ans*100.0 << endl;
    }

    return 0;
}