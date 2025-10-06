#include <cstdio>

int main() {
  int n, i;
  scanf("%d\n", &n);

  i = n/3600;
  printf("%d\n", i);
  
  i = n % 3600;
  i /= 60;
  printf("%d\n", i);

  i = n % 60;
  printf("%d\n", i);
}