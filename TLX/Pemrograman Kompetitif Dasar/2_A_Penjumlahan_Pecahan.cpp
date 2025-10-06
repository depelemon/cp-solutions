#include <bits/stdc++.h>
#define ll long long
using namespace std;

ll euclid(ll a, ll b){
    if (b == 0){
        return a;
    } 
    else{
        return euclid(b, a % b);
    }
}

int main(){
    ll a, b, c, d;
    ll e, f;

    scanf("%lld %lld %lld %lld", &a, &b, &c, &d);

    e = a*d + c*b;
    f = b*d;

    ll gcd = ((e > f)? euclid(e, f):euclid(f, e));

    printf("%lld %lld", e/gcd, f/gcd);
}