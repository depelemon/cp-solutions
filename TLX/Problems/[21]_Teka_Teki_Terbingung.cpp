#include <cstdio>

int main() {
  int n;
  scanf("%d\n", &n);
  int factor = n;

  for (int i = 1; i<=n; i++) {
    if (n % i == 0) {
      factor = n / i;
      printf("%d %d\n", factor, i);
      break;
    }
  }
}