#include <cstdio>
#define ll long long

int main() {
  ll a, b, c, n;
  scanf("%lld %lld %lld %lld\n", &a, &b, &c, &n);

  ll hold_b = b;
  for (int i = 2; i <= c; i++) {
    hold_b = hold_b * b;
  }

  ll hold_a = a;
  for (int p = 2; p <= hold_b; p++) {
    hold_a = (hold_a * a) % n;
  }
  int out = hold_a + 1;
  printf("%lld\n", out);
}

