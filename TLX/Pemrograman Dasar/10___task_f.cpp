#include <bits/stdc++.h>
using namespace std;

int affinity(int xj, int xi, int yj, int yi, int d) {
  int t_ij, x_ij, y_ij;

  x_ij = pow(abs(xj - xi), d);
  y_ij = pow(abs(yj - yi), d);

  t_ij = x_ij + y_ij;

  return t_ij;
}

int main() {
  int n, d;
  scanf("%d %d", &n, &d);

  int arr[n + 1][3];
  for (int i = 0; i < n; i++) {
    scanf("%d %d", &arr[i][0], &arr[i][1]);
  }

  int lowest = 2000000, highest = 0;
  for (int i = 0; i < n; i++) {
    for (int j = i + 1; j < n; j++) {
      int affinity_now =
          affinity(arr[i][0], arr[j][0], arr[i][1], arr[j][1], d);
      if (lowest >= affinity_now) {
        lowest = affinity_now;
      }

      if (highest <= affinity_now) {
        highest = affinity_now;
      }
    }
  }

  printf("%d %d\n", lowest, highest);
}