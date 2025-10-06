#include <cstdio>

int main() {
  int n, arr[101];

  int i = 0;
  while (scanf("%d\n", &n) != EOF){
    arr[i] = n;
    i++;
  }

  i--;
  while (i >= 0){
    printf("%d\n", arr[i]);
    i--;
  }
}