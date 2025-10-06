#include <bits/stdc++.h>
using namespace std;

void asterisk (int n){
  for (int i = 1; i <= n; i++){
    printf("*");
  }
  printf("\n");
}

int main(){
  int input;
  scanf("%d\n", &input);
  asterisk(input);
}