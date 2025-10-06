#include <bits/stdc++.h> 
using namespace std;

int cubic_Func (int x){
  return x*x*x;
}

int main(){
  int n;
  scanf("%d\n", &n);

  printf("%d\n", cubic_Func(n));
}