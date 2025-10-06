#include <bits/stdc++.h>
#define ll long long
using namespace std;

bool eliminated[1000005];
ll primes[77777];
ll lists[20005];

int main(){
	ll T;
	scanf("%lld", &T);

    ll total_primes = 0;
    ll max = 0;

    for (ll i = 0; i < T; i++){
        ll K;
        scanf("%lld", &K);
        lists[i] = K;

        if (K > max){
            max = K;
        }
    }

    ll i = 2;

    while (total_primes < max){
        if (!eliminated[i]){
            primes[total_primes] = i;
            total_primes++;

            eliminated[i] = true;

            for (ll j = i * i; j <= 1000005; j += i){
                eliminated[j] = true;
            }
        }
        i++;
    }

    for (ll i = 0; i < T; i++){
        printf("%lld\n", primes[lists[i] - 1]);
    }
}