#include <stdio.h>

int main() {
  int n, num;
  scanf("%d\n", &n);
  num = 0;
    
  for (int i = 1; i<=n; i++) {
    for (int width = i; width>0; width--) {
      if (num == 10) {
      num = 0;
    }
      printf("%d", num);
      num++;
    }
    printf("\n");
  }
}
