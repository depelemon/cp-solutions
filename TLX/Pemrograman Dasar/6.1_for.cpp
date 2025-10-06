#include <cstdio>

int main() {
  int N;
  scanf("%d", &N);
  for (int i = 0; i < N; i++) { /* di kasus ini i adalah variabel lokal */
    printf("tulisan ini dicetak saat i = %d\n", i);
  }
  printf("akhir dari program\n");
}

