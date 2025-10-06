#include <cstdio>

int main() {
  int n, ans;
  scanf("%d\n", &n);

  printf("%d\n", n/5 + n/25 + n/125 + n/625 + n/3125);
}