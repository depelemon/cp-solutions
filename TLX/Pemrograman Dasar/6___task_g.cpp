#include <cstdio>

int main() {
	int n, max, min;
	scanf("%d\n", &n);
	max = -100000;
	min = 100000;
	while (n>0) {
		int in;
		scanf ("%d ", &in);
		if (in>max){
			max = in;
		}
		if (in<min){
			min = in;
		}
		n--;
	}
	printf("%d %d", max, min);
}