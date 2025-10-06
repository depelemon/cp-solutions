#include <cstdio>
/*
the flowchart of this program:
1) scans the size of matrices [a] and [b]
2) reads a linear input
3) prints the information in columns
*/

int main() {
  // scans [a] and [b]
  int a, b;
  scanf("%d %d\n", &a, &b);

  // array for the matrices
  int matr[a][b];

  // loop to insert the input to array
  for (int j = 0; j < a; j++) {
    for (int i = 0; i < b; i++) {
      scanf("%d", &matr[j][i]);
    }
  }

  // loop to print the information in array
  for (int j = 0; j < a; j++) {
    printf("column %d:\n", j + 1);
    for (int i = 0; i < b; i++) {
      printf("%d ", matr[j][i]);
    }
    printf("\n");
  }
}