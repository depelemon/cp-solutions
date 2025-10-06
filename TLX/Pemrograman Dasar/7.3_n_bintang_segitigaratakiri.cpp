#include <cstdio>

int main() {
	int n;
	scanf("%d", &n);
	
	int i = 1;
	while (i<=n){
		int j = i;
		while (j>0){
			printf("*");
			j--;
		}
    printf("\n");
		i++;
	}
}
		