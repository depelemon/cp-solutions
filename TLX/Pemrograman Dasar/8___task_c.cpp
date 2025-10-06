#include <cstdio>

int main() {
  int N;

  scanf("%d", &N);
  for (int i = 1; i <= N; i++) {
    int x;
    scanf("%d", &x);

    bool prime2 = true;

    int div = 2;
    int factor = 0;
    
    while (div*div <= x) {
      if (x % div == 0) {
        factor++;
      }
      if (factor>1){
        prime2 = false;
        break;
      }
      div++;
    }

    if (prime2) {
      printf("YA\n");
    } else {
      printf("BUKAN\n");
    }
  }
}