#include <cstdio>

int main() {
	int n, k;
	scanf("%d %d\n", &n, &k);
	
	int i = 1;
	while (i<=n){
		if (i % k == 0){
			printf("* ");
		}
		else {
			printf("%d ", i);
		}
		i++;
	}
}