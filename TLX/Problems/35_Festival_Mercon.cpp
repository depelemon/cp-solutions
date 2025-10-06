#include <bits/stdc++.h>
using namespace std;

int main(){
    int n, sum = 0;
    scanf("%d", &n);

    for (int i = 1; i <= n; i++){
        int a_i;
        scanf("%d", &a_i);

        sum += a_i;
    }

    for (int i = 1; i <= n; i++){
        int b_i;
        scanf("%d", &b_i);
    }

    printf("%d", sum % 2);
}

