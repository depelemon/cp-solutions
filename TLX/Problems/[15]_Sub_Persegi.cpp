#include <cstdio>

int main() {
	int n, sum;
  scanf("%d\n", &n);
  sum = 0;
//rumus untuk mencari sub-persegi M*M pada persegi N*N adalah (N-(M-1))**2.
  for (int m = n; m>0; m--) {
    int m_Sq = (n - (m-1));
    sum += m_Sq * m_Sq;
  }
  printf("%d\n", sum);
}