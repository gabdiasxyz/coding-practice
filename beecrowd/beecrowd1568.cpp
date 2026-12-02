// the number of odd divisors of a number N is equal to the number of divisors of N after removing all factors of 2 from it
// the challenge is to find the number of odd divisors of N for 1 <= N <= 9e14, which is too large to factorize directly
// we can use a sieve to precompute all primes up to sqrt(9e14)

#include <bits/stdc++.h>
using namespace std;

typedef long long int64;

const int MAXP = 10000000; // sqrt(9e14)+1 ~ 1e7
vector<int> primes;
vector<char> is_prime;

void sieve(){
    is_prime.assign(MAXP+1,true);
    is_prime[0] = is_prime[1] = false;

    for(int i=4;i<=MAXP;i+=2) is_prime[i] = false;

    for(int i=3;1LL*i*i<=MAXP;i+=2){
        if(is_prime[i]){
            for(int j=i*i;j<MAXP;j+=i*2) is_prime[j] = false; 
        }
    }

    primes.reserve(664579); // amount of primes up to 1e7 is 664579, precomputed
    primes.push_back(2);

    for(int i=3;i<=MAXP;i+=2){
        if(is_prime[i]) primes.push_back(i);
    }
}

int64 divisors_odd(int64 n){
    while(n%2==0) n >>= 1; // dividing by 2, but taking advantage of bitwise operations since it's an integer

    int64 ans = 1;
    for(int p : primes){
        if(1LL*p*p>n) break;
        if(n%p==0){
            int exp = 0;
            do{
                n /= p;
                ++exp;
            }while(n%p==0);
            ans *= (exp+1);
        }
        if(n==1) break;
    }

    if(n>1) ans <<= 1;
    return ans;
}

int main(){
    sieve();

    int64 N;
    while(scanf("%lld",&N)==1){
        if(N==0) printf("0\n");
        else printf("%lld\n",divisors_odd(N));
    }

    return 0;
}