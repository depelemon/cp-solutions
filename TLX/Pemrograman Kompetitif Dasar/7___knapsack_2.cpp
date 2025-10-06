#include <bits/stdc++.h>
#define akuKaya ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
#define fi first
#define se second
using namespace std;

int n, g;
int w[105];
int v[105];
int dp[105][105];

int solve(){
    //for (int c = 0; c <= g; c++) dp[0][c] = 0;
    for (int i = 1; i <= n; i++){
        for (int c = 0; c <= g; c++){
            int ans = dp[i-1][c];
            if (c >= w[i]) ans = max(ans, dp[i-1][c-w[i]] + v[i]);
            dp[i][c] = ans;
        }
    }
    return dp[n][g];
}

int main(){
    scanf("%d %d", &n, &g);
    for (int i = 1; i <= n; i++) scanf("%d %d", &v[i], &w[i]); //value, weight
    printf("%d\n", solve());
}
//bottom-up solution