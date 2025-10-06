#include <bits/stdc++.h>
#define akuKaya ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;

int n, m, q;
int rc, cc;
bool row[1000005];
bool col[1000005];

int sim(int x, int y){
    int ret = 0;
    if (!row[x]){
        row[x] = 1;
        ret += m - cc;
        rc++;
    }
    if (!col[y]){
        col[y] = 1;
        ret += n - rc;
        cc++;
    }
    return ret;
}

int main(){
    rc = 0; cc = 0;
    scanf("%d %d %d", &n, &m, &q);
    while (q--){
        int x, y; scanf("%d %d", &x, &y);
        printf("%d\n", sim(x, y));
    }
}
