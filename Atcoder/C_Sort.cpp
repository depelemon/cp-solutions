#include <bits/stdc++.h>
#define ll long long
#define nah_id_win ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
#define fi first
#define se second
using namespace std;

int main()
{
    nah_id_win;
    ll n; cin >> n;
    ll a[n];
    for(int i=0; i<n; i++)
        cin >> a[i];
    
    vector<pair<ll,ll>> vec;
    for(int i=0; i<n; i++)
    {
        if(a[i] == a[a[i]-1]) continue;
        swap(a[i], a[a[i]-1]);
        vec.push_back({i+1, a[i]+1});
    }
    
    cout << vec.size() << endl;
    for(int i=0; i<vec.size(); i++)
    {
        cout << vec[i].fi << ' ' << vec[i].se << endl;
    }
    //for(int i=0; i<n; i++) cout << a[i] << ' ';
}