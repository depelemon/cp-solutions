#include <cstdio>

int main() {
  int n, m;
  scanf("%d %d", &n, &m);

  int arr[n][m], elem;

  for (int c = 0; c < n; c++) {
    for (int r = 0; r < m; r++) {
      scanf("%d", &elem);
      arr[c][r] = elem;
    }
  }

  for (int r = 0; r < m; r++) {
    for (int c = n - 1; c >= 0; c--) {
      printf("%d ", arr[c][r]);
    }
    printf("\n");
  }
}