#include <cstdio>

int main() {
	int n, jumlah;
	scanf("%d\n", &n);
	
	jumlah = 0;
	for (int i = 1; i<=n; i++){
		int bi;
		scanf("%d", &bi);
		jumlah += bi;
	}
	printf("%d\n", jumlah);
}
	
	