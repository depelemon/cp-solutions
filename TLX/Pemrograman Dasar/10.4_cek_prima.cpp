#include <bits/stdc++.h>

bool prime(int num) {
  if (num < 2) {
    return false;
  }

  for (int i = 2; i * i < num; i++) {
    if (num % i == 0) {
      return false;
    }
  }
  return true;
}

int main() {
  int n;
  scanf("%d\n", &n);

  if (prime(n)) {
    printf("it is prime\n");
  }

  else {
    printf("it aint prime bud");
  }
}