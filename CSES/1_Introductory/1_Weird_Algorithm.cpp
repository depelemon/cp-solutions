#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
int main(){
    ll n; scanf("%lld", &n);
    while (n >= 1){
        printf("%lld ", n);
        if (n%2 == 0) n /= 2;
        else if (n != 1) n = (n*3) + 1;
        else break;
    }
}
//collatz conjecture