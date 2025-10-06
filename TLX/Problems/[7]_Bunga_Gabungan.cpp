#include <cstdio>

int main() {
  int p, q, out;
  scanf("%d %d\n", &p, &q);
  out = p*p + q*q + 1;
  if (out % 4 == 0) {
    printf("%d\n", out/4);
  }
  else {
    printf("-1");
  }
}