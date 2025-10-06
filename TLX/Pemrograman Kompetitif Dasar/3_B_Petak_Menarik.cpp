#include <bits/stdc++.h>
using namespace std;

int petak[105][105];
int n, m, k;
int x, y;

void find(){
    for (int j = 0; j < m; j++){
        for (int i = 0; i < n; i++){
            int u, d, l, r;
            u = d = l = r = 1;

            if (i > 0) u = petak[i-1][j];
            if (i < n - 1) d = petak[i+1][j];
            if (j > 0) l = petak[i][j-1];
            if (j < m - 1) r = petak[i][j+1];

            if (u*d*l*r == k){
                x = i;
                y = j;
                return;
            }
        }
    }
}

int main(){
    scanf("%d %d %d", &n, &m, &k);

    for (int i = 0; i < n; i++){
        for (int j = 0; j < m; j++){
            scanf("%d", &petak[i][j]);
        }
    }

    x = -1;
    y = -1;

    find();

    printf("%d %d\n", x+1, y+1);
}