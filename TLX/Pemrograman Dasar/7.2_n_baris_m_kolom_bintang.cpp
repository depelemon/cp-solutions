#include <cstdio>

int main() {
	int n, m;
	scanf("%d %d", &n, &m);
	
	while (n>0){
		int i = m;
		while (i>0){
			printf("*");
			i--;
		}
		printf("\n");
		n--;
	}
}