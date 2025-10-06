#include <cstdio>

int main() {
  int n;
  scanf("%d\n", &n);
  
  int arr[1001];

  for (int i = 0; i <= n-1; i++){
    scanf("%d ", &arr[i]);
  }
  
  for (int i = n-1; i >= 0; i--){
    printf("%d ", arr[i]);
  }
}