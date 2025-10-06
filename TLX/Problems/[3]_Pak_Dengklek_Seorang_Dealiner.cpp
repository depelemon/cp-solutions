#include <cstdio>
int main() {
  int n;
  scanf("%d", &n);
  
  int jam, menit, detik;
  
  jam = n/3600;
  menit = (n - jam * 3600)/60;
  detik = (n - (jam * 3600) - (menit * 60));
  
  printf("%d\n", jam);
  printf("%d\n", menit);
  printf("%d\n", detik);
}