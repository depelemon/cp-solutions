#include <bits/stdc++.h>

/*
f(x) = |ax + b|
output: f(f..(f(x))), k times.
*/

int function(int a, int x, int b){
  int fx = abs(a*x + b);
  return fx;
}

int main (){
	int a, b, k, x;
	scanf("%d %d %d %d", &a, &b, &k, &x);

  int output, temp_x;
  temp_x = x;
  for (int i = 1; i <= k; i++){
    temp_x = function(a, temp_x, b);
  }
  printf("%d\n", temp_x);
}
