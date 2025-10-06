#include <cstdio>

int main() {
  int n, bil, lcm;
  scanf("%d\n", &n);
  lcm = 1;
  for (int i = 0; i<n; i++) {
    scanf("%d\n", &bil);
    int temp = lcm;
    while (lcm % bil != 0) {
      lcm += temp;
    }
  }
  printf("%d\n", lcm);
}