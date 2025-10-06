#include <cstdio>

int main() {
  int a, b, c;
  scanf("%d\n %d\n %d\n", &a, &b, &c);
  int sum = a + b + c;
  if ((sum >= 200) && (a >= 50) && (b >= 50) && (c >= 50)) {
    printf("Lolos\n");
  } else {
    printf("Tidak Lolos\n");
  }
}