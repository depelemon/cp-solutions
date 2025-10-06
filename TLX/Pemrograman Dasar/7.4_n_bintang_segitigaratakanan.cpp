#include <cstdio>

int main() {
  int n;
  scanf("%d\n", &n);
  for (int i = 1; i<=n; i++){
    int space = n-i;
    int star = i;
    while (space>0){
      printf(" ");
      space--;
    }
    while (star>0){
      printf("*");
      star--;
    }
    printf("\n");
  }
}