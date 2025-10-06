#include <bits/stdc++.h>
#define nah_id_win ios_base::sync_with_stdio(0); cin.tie(0)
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

void with_this_treasure_i_summon(string name){
	freopen((name + ".in").c_str(), "r", stdin); 
	freopen((name + ".out").c_str(), "w", stdout);
}

set<set<char>> S[4];

void test(char a, char b, char c) {
   set<char> s;
   s.insert(a);
   s.insert(b);
   s.insert(c);
   S[s.size()].insert(s);
}

int32_t main() {
   nah_id_win; with_this_treasure_i_summon("tttt");
   char a, b, c, d, e, f, g, h, i;
   cin >> a >> b >> c >> d >> e
       >> f >> g >> h >> i;
   // a b c
   // d e f
   // g h i
   test(a,b,c);
   test(d,e,f);
   test(g,h,i);
   test(a,d,g);
   test(b,e,h);
   test(c,f,i);
   test(a,e,i);
   test(g,e,c);
   cout << S[1].size() << endl << S[2].size() << endl;
}
//copy pasted this