#include <cstdio>

int main() {
  int a, b;
  char op;
  scanf("%d %c %d\n", &a, &op, &b);

  if (op == '+') {
    printf("%d\n", a + b);
  }
  else if (op == '-') {
    printf("%d\n", a - b);
  }
  else if (op == '*') {
    printf("%d\n", a * b);
  }
  else if (op == '<') {
    if (a < b) {
      printf("benar\n");
    }
    else {
      printf("salah\n");
    }
  }
  else if (op == '>') {
    if (a > b) {
      printf("benar\n");
    }
    else {
      printf("salah\n");
    }
  }
  else {
    if (a == b) {
      printf("benar\n");
    }
    else {
      printf("salah\n");
    }
  }
}