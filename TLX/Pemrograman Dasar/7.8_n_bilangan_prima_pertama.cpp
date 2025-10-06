#include <stdio.h>

int main() {
	int n, num;
	scanf("%d\n", &n);

	
	num = 2;
	for (int i = 1; i<=n; i++) {
		bool prime = true;
		for (int div = 2; div < num; div++) {
      if (num % div == 0) {
        prime = false;
        break;
      }
   }
    if (!prime) {
      i--;
    }
    else if (prime) {
      printf("%d\n", num);
    }
    num++;
	}
}