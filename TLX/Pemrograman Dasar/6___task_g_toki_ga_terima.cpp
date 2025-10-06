#include <cstdio>

int main() {
  int n;
  scanf("%d\n", &n);

  int besar = 0, kecil = besar;
  for (int i = 1; n >= i; i++) {
    int bil;
    scanf("%d", &bil);
    if (bil >= besar) {
      besar = bil;
    } else if (bil <= kecil) {
      kecil = bil;
    }
  }
  printf("%d %d\n", besar, kecil);
}


