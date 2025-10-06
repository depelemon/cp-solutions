#include <cstdio>

int main() {
  int n;
  scanf("%d\n", &n);

  if (n<7 && (n == 2 || n == 3 || n == 5)) {
    printf("YES\n");
  }
  else {
    printf("NO\n");
  }
}