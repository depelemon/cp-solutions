#include <cstdio>
int main() {
	int n;
	scanf("%d\n", &n);
	
	int arr[1001];
	for (int i = 0; i < n; i++){
		scanf("%d ", &arr[i]);
	}
	
	for (int p = n-1; p >= 0; p--){
		printf("%d", arr[p]);
    if (p != 0){
      printf(",");
    }
	}
}