#include <bits/stdc++.h>
using namespace std;

int arr[10];

int main(){
  int n, x;
  scanf("%d", &n);

  for(int i = 0; i < n; i++){
    scanf("%d", &arr[i]);
  }

  scanf("%d", &x);

  for (int i = 0; i < n; i++){
    if (arr[i] == x){
      printf("%d\n", i+1);
      break;
    }
  }
}
