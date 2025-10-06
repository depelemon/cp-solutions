#include <stdio.h>

int main() {
  int n;
  scanf("%d\n", &n);

  for (int i = 1; i <= n; i++) {
    if ((i % 10 != 0) && i != 42) {
      printf("%d\n", i);
    }
    if (i == 42) {
      printf("ERROR\n");
      break;
    }
  }
}
