#include <bits/stdc++.h>
using namespace std;

void draw(int n){
    if (n > 0){
        draw (n-1);
        for (int i = 1; i <= n; i++){
            printf("*");
        }
        printf("\n");
        draw (n-1);
    }
}

int main(){
    int n;
    scanf("%d", &n);
    draw(n);
}