#include <cstdio>

int main() {
  int in, sum;
  sum = 0;
  while (scanf("%d\n", &in) != EOF) {
    sum += in;
  }
  printf("%d\n", sum);
}
