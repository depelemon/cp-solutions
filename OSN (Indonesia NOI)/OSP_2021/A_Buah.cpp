#include <bits/stdc++.h>
#define lcm(a,b) (a*b)/__gcd(a,b)
#define ll long long
using namespace std;

int main(){
  ll n, a, b, out;
  scanf("%lld %lld %lld", &n, &a, &b);
  out = (lcm(a, b)/a) + (lcm(a, b)/b);

  printf("%lld\n", out);
}
