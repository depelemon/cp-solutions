#include <bits/stdc++.h>
using namespace std;

int main(){
    int n, m;
    scanf("%d %d", &n, &m);

    for (int i = 1; i <= n; i++){
        for (int j = 1; j <= m; j++){
            if (i % 2 == 1){
                printf("W");
            }
            else{
                printf("B");
            }
        }
        printf("\n");
    }
}