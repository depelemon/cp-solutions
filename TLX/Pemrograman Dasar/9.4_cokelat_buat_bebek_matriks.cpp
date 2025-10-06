#include <cstdio>
/*
flowchart of this program:
1) scans n, which is the size of the matrices
2) uses loops to take inputs and put them in two arrays which represents two matrices (martrices d and g)
3) uses loops to simultaneously sums corresponding values in both matrices, and prints them as output
*/

int main(){
  int n;
  scanf("%d\n", &n);

  int matr_d[n][n];
  int matr_g[n][n];
  
  for (int j = 0; j < n; j++){
    for (int i = 0; i < n; i++){
      scanf("%d ", &matr_d[j][i]);
    }
  }

  for (int j = 0; j < n; j++){
    for (int i = 0; i < n; i++){
      scanf("%d ", &matr_g[j][i]);
    }
  }
  
  for (int j = 0; j < n; j++){
    for (int i = 0; i < n; i++){
      printf("%d ", matr_d[j][i] + matr_g[j][i]);
    }
    printf("\n");
  }
}