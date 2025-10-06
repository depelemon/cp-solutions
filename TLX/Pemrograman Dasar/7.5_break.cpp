#include <cstdio>

int main() {
	int n, m;
	scanf("%d %d\n", &n, &m);
	
	for (int i = 1; i<=n; i++){
		if (i == m) {
			break;
		}
		printf("%d\n", i);
	}
	printf("selesai\n");
}
