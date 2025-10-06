#include <cstdio>
#include <cmath>

int main() {
	int n, m, b, a;
	scanf("%d %d\n", &n, &m);
	b = n % m;
	a = n / m;
	
	printf("masing-masing %d\n", a);
	printf("bersisa %d\n", b);
}

