#include <cstdio>

int main() {
  // takes input of N, M, and P, which is the size of the matrices
  int n, m, p;
  scanf("%d %d %d", &n, &m, &p);

  // sorts input to a 2-dimension array (represents array A)
  int matr_A[n][m], matr_B[m][p];
  for (int r = 0; r < n; r++) {
    for (int c = 0; c < m; c++) {
      scanf("%d", &matr_A[r][c]);
    }
  }

  // sorts inpput to a 2-dimension array (represents array B)
  for (int r = 0; r < m; r++) {
    for (int c = 0; c < p; c++) {
      scanf("%d", &matr_B[r][c]);
    }
  }

  /* prints array C
  i represents rows of matrix C
  j represents columns of matrix C
  k represents progressing value in sigma notation
  (read tlx page for more details)
  */
  for (int i = 0; i < n; i++) {
    for (int j = 0; j < p; j++) {
      int sum = 0;
      for (int k = 0; k < m; k++) {
        sum += matr_A[i][k] * matr_B[k][j];
      }
      printf("%d ", sum);
    }
    printf("\n");
  }
}