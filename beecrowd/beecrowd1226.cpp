#include <bits/stdc++.h>
using namespace std;

typedef unsigned long long uint64;

uint64 memo[20][11][2][2];
string S;

uint64 lucky_numbers(int pos,int prev_digit,bool restricted,bool is_start){
    // base case: if we reached the end of the number, we found a valid lucky number
    if(pos==S.length()) return 1;

    // if this state has been reached before, return the memoized value
    if(memo[pos][prev_digit][restricted][is_start] != -1) return memo[pos][prev_digit][restricted][is_start];

    uint64 ans = 0;
    int upper_bound = restricted ? (S[pos]-'0') : 9;
    for(int digit=0;digit<=upper_bound;digit++){
        if(digit==4) continue;
        if(prev_digit==1 && digit==3) continue;

        ans += lucky_numbers(pos+1,
                             (is_start || digit>0) ? digit : 10,
                             restricted && (digit==upper_bound),
                             is_start || (digit>0));
    }
    return memo[pos][prev_digit][restricted][is_start] = ans;
}

uint64 solve(uint64 n){
    S = to_string(n);
    memset(memo,-1,sizeof(memo));
    return lucky_numbers(0,10,true,false);
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    uint64 N;
    while(cin >> N){
        uint64 low = 1, high = 18000000000000000000ULL, ans = 0;
        while(low<=high){
            uint64 mid = low+(high-low)/2;
            if(mid==0){
                low = 1;
                continue;
            }

            uint64 lucky_floors = solve(mid)-1;
            
            if(lucky_floors>=N){
                ans = mid; // potential answer
                if(mid==0) break; // overflow protection
                high = mid-1;
            }else low = mid+1;
        }
        cout << ans << endl;
    }

    return 0;
}