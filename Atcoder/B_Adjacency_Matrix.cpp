#include <bits/stdc++.h>
#define akuKaya ios_base::sync_with_stdio(0); cin.tie(0);
typedef long long ll;
#define pb push_back
#define fi first
#define se second
using namespace std;

bool graph[105][105];

int main(){
    int n; cin >> n;
    for (int i = 1; i <= n; i++){
        for (int j = 1; j <= n; j++){
            cin >> graph[i][j];
        }
    }

    for (int i = 1; i <= n; i++){
        for (int j = 1; j <= n; j++){
            if (graph[i][j] && graph[j][i]){
                cout << j << " ";
            }
        }
        cout << "\n";
    }
}