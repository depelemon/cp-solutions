#include <cstdio>

int main() {
	int n;
	scanf("%d\n", &n);
	
	if (n>0) {
		printf("positif\n");
	}
	else if (n<0) {
		printf("negatif\n");
	}
	else if (n==0) {
		printf("nol\n");
	}
}
