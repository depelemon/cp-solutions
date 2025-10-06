#include <bits/stdc++.h>
#define nah_id_win ios_base::sync_with_stdio(0); cin.tie(0)
//typedef long long ll;
#define all(x) begin(x), end(x)
#define int long long
#define pb push_back
#define pob pop_back
#define pf push_front
#define pof pop_front
#define fi first
#define se second
using namespace std;
const int MOD = 1e9 + 7;

void with_this_treasure_i_summon(string name){
    freopen((name + ".in").c_str(), "r", stdin); 
    freopen((name + ".out").c_str(), "w", stdout);
}

int32_t main(){
    nah_id_win; with_this_treasure_i_summon("measurement");
    int n;
    cin >> n;
    vector< tuple<int , string , int> > a;
    for(int i = 0; i < n; i++){
        int x, z;
        string y;
        cin >> x >> y >> z;
        tuple<int , string , int> temp = make_tuple(x,y,z);
        a.pb(temp);
    }
    sort(all(a));
    int p = 7 , q = 7 , r = 7;
    string wall ;
    int ans = 0;
    for(int i = 0; i < n; i++){
        if(get<1>(a[i]) == "Mildred"){
            q += get<2> (a[i]);
        }
        else if(get<1> (a[i]) == "Elsie" ){
            p += get<2> (a[i]);
        }
        else{
            r += get<2>(a[i]);
        }
        int m = max({p , q  , r});
        string temp ;
        if(p == m){
            temp.pb('E');
        }
        if( q == m){
            temp.pb('M');
        }
        if(r == m){
            temp.pb('B');
        }
        sort(all(temp));
        if(temp != wall){
            ans++;
            wall = temp ;
        }
    }
    cout << ans << "\n";
}
//copy pasted this