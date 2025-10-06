#include <bits/stdc++.h>
#define akuKaya ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;

int n, m;
int coin[100005];
int dp[100005];
bool computed[100005];

int solve(int x){
    if (x == 0) return 0;
    if (computed[x]) return dp[x];

    int ans = 1e9;
    for (int i = 0; i < m; i++){
        if (coin[i] <= x){
            ans = min((solve(x - coin[i]) + 1), ans);
        }
    }
    
    computed[x] = 1; dp[x] = ans;
    return ans;
}

int main(){
    scanf("%d %d", &n, &m);

    for (int i = 0; i < m; i++){
        scanf("%d", &coin[i]);
    } 

    printf("%d\n", solve(n));
}
//top-down solution
