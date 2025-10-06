#include <cstdio>

int main() {
  int n, m, tile;
  scanf("%d %d\n", &n , &m);
  n /= 2;
  m /= 2; 
  tile = n * m * 4; //n * m menghasilkan luas kotak yang dapat diisi persegi (berukuran 2x2) yang tersusun 4 segitiga.
  printf("%d\n", tile);
}