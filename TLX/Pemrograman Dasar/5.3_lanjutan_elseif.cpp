#include <cstdio>

int main() {
	int x;
	scanf("%d\n", &x);
	
	if ((x > 0) && (x % 2 == 1)) {
		printf("positif dan ganjil\n");
	} 
	else if ((x > 0) && (x % 2 == 0)) {
		printf("positif dan genap\n");
	} 
	else if ((x < 0) && (x % 2 == 1)) {
		printf("negatif dan ganjil\n");
	} 
	else if ((x < 0) && (x % 2 == 0)) {
		printf("negatif dan genap\n");
	}
}

