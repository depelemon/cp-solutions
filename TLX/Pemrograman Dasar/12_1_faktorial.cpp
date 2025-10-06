#include <bits/stdc++.h>
using namespace std;

int iteratif(int n){
    int ret = 1;
    for (int i = 1; i <= n; i++){
        ret = ret * i;
    }
    return ret;
}

int rekursif(int n) {
    if (n == 1) {
        return 1;
    } else {
        return n * rekursif(n-1);
    }
}

int main() {
    int n;
    scanf("%d", &n);

    printf("iteratif: %d\n", iteratif(n));
    printf("rekursif: %d\n", rekursif(n));
}
