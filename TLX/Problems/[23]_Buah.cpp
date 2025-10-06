#include <bits/stdc++.h>
#define lcm(a,b) (a*b)/__gcd(a,b)
using namespace std;

int main(){
  int n, a, b;
  scanf("%d %d %d", &n, &a, &b);

  printf("%d\n", (lcm(a, b)/a) + (lcm(a, b)/b));
}
