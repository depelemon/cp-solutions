#include <cstdio>

int main() {
	int n, i;
  scanf("%d\n", &n);

  for (i = 2; i<=n; i++) {
    if (n % i == 0){
      break;
    }
  }
  if (i == n) {
    printf("%d adalah bilangan prima\n", n);
  }
  else {
    printf("%d bukan bilangan prima\n", n);
  }
}