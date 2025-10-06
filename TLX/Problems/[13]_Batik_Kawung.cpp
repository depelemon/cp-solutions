#include <cstdio>

int main() {
	int k;
	char c, a;
	
	scanf("%d %c %c\n", &k, &c, &a);

  for (int i = 1; i<=k; i++) {
    int n = 1;
    while (n<=k) {
      if (n == i || (k + 1) - i == n) {
        printf("%c", a);
      }
      else {
        printf("%c", c);
      }
      n++;
    }
    printf("\n");
  }
}