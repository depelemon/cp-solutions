#include <bits/stdc++.h>
#define akuKaya ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;

const int INF = 1e9;
int n, m;
int coin[100005];
int dp[100005];

void solve(){
    //dp[0] = 0;
    for (int x = 1; x <= n; x++){
        int ans = INF;
        for (int k = 0; k < m; k++){
            if (coin[k] <= x){
                ans = min(dp[x-coin[k]] + 1, ans);
            }
        }
        dp[x] = ans;
    }
}

int main(){
    scanf("%d", &m);
    for (int i = 0; i < m; i++) scanf("%d", &coin[i]);
    scanf("%d", &n);

    solve();
    //for (int i = 0; i <= n; i++) printf("%d ", dp[i]);
    printf("%d\n", (dp[n] == INF) ? -1 : dp[n]);
}
