#include <cstdio>

int main() {
  int n, d, num, i, pass;
  scanf("%d %d\n", &n, &d);

  for (i = 0; i<n; i++) {
    scanf("%d\n", &num);
    if (num == d) {
      pass = i; //placeholder i
      i = n+1; //semacam password untuk menentukan sudah ditemukannya bilangan D dalam indeks. (n+1 karena simulasi "for" hanya mungkin berjalan sampai i = n.)
    }
  }
  if (i == n + 2) {
    printf("%d\n", pass);
  }
  else {
    printf("-1\n");
  }
}