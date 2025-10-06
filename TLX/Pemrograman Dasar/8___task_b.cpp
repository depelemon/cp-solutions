#include <cstdio>

int main() {
  int N;

  scanf("%d", &N);
  for (int i = 0; i < N; i++) {
    int x;
    scanf("%d", &x);

    bool prime = true;
    if (x == 1) {
      prime = false;
    }

    int div = 2;
    while (div*div <= x) {
      if (x % div == 0) {
        prime = false;
      }
      div++;
    }

    if (prime) {
      printf("YA\n");
    } else {
      printf("BUKAN\n");
    }
  }
}