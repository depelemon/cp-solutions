#include <cstdio>

int main() {
  // scans n for the number of duck's grades
  int n;
  scanf("%d", &n);

  // limitations for array (h[n])
  int h[n];

  // loop to scan the duck's grades
  for (int i = 0; i < n; i++) {
    scanf("%d\n", &h[i]);
  }

  // loop to find the sum of all grades
  int sum;
  for (int i = 0; i < n; i++) {
    sum += h[i];
  }

  // avoid to find the mean, because of division using floating point could lead
  // to inaccuration.

  // count the passes, start from 0
  int passes = 0;

  // loop to count the total passes
  for (int i = 0; i < n; i++) {
    if (h[i] * n >= sum) {
      passes++;
    }
  }

  printf("%d\n", passes);
}