#include <bits/stdc++.h>
#define nah_id_win ios_base::sync_with_stdio(0); cin.tie(0);
#define f_open freopen("input.txt", "r", stdin); freopen("output.txt", "w", stdout);
//typedef long long ll;
#define int long long
#define pb push_back
#define pob pop_back
#define pf push_front
#define pof pop_front
#define fi first
#define se second
using namespace std;
const int MOD = 1e9 + 7;

vector <int> sepatu(10005); //sepatu[i] = banyaknya sepatu ukuran i
vector <int> bebek; //bebek[i] = ukuran sepatu bebek ke-i
signed main(){
    nah_id_win
    int n, m; cin >> n >> m;
    for (int i = 0; i < n; i++){
        int tmp; cin >> tmp;
        bebek.pb(tmp);
    }
    for (int i = 0; i < m; i++){
        int tmp; cin >> tmp;
        sepatu[tmp]++;
    }

    sort(bebek.begin(), bebek.end());

    int ans = 0;
    //greedy approach: cek adakah stok sepatu ukuran X atau X+1 dari urutan paling kecil
    for (int i = 0; i < bebek.size(); i++){
        int sz = bebek[i];

        //berikan sepatu jika stok masih ada
        if (sepatu[sz] > 0){
            sepatu[sz]--;
            ans++;
        }
        else if (sepatu[sz+1] > 0){
            sepatu[sz+1]--;
            ans++;
        }
    }

    cout << ans << "\n";
}

/*
testcase yang perlu diperhatikan:
4 4
1 2 3 4
2 3 4 5
ans = 4
*/