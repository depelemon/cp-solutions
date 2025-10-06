#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
#define akuKaya ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
#define fi first
#define se second
#define pb push_back
#define pob pop_back
#define pf push_front
#define pof pop_front
#define ub upper_bound
#define lb lower_bound
#define pii pair<int, int>
#define pll pair<ll, ll>

int main(){
    int n; scanf("%d", &n);
    vector< pair<int, int> > table;

    for (int i = 0; i < n; i++){
        int start, finish
        scanf("%d %d", &start, &finish);
        table.pb({finish, start}); //flipped
    }

    sort(table.begin(), table.end()); //sort first element in pair

    int ans = 1, last_fin = table[0].fi; //first element is always picked
    for(int i = 1; i < n; i++){
        if (table[i].se >= last_fin){ //if start time >= last picked finish time
            last_fin = table[i].fi;
            ans++;
        }
    }

    printf("%d\n", ans);
}

//greedy activity selection