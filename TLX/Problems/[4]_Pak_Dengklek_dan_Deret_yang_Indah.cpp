#include <cstdio>

int main() {
  int s0, n, d;
  scanf("%d %d %d\n", &s0, &n, &d);

  for (int i = 1; i<=n; s0 += d){
    printf("%d\n", s0);
    i++;
  }
}