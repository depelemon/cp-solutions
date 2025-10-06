#include <cstdio>

int main() {
  int n, i, r, c;
  scanf("%d\n", &n);
  
  r = n;
  c = 1;

  bool lanjut = true;

  for (i = 1; lanjut; i++) {
    int hold_r, hold_c;
    hold_r = n/i;
    hold_c = i;

    if (hold_r-hold_c < 0) {
      lanjut = false;
    }
    
    if ((n%i == 0) && (hold_r-hold_c < r-c)) {
      r = hold_r;
      c = hold_c;
    }
  }
  printf("%d %d\n", r, c);
}