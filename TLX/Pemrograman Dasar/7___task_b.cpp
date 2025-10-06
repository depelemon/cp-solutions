#include <stdio.h>

int main() {
  int n;
  scanf("%d\n", &n);

  for (int i = 1; i<=n; i++) {
    for (int spce = n-i; spce>0; spce--) {
      printf(" ");
    }
    for (int star = i; star>0; star--) {
      printf("*");
    }
    printf("\n");
  }
}
