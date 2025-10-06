#include <bits/stdc++.h>
#define thoughtcrime ios_base::sync_with_stdio(0); cin.tie(0);
#define ull unsigned long long
#define int long long
#define pb push_back
#define pob pop_back
#define pf push_front
#define pof pop_front
#define fi first
#define se second
#define pii pair<int,int>
#define all(x) (x).begin(), (x).end()
using namespace std;
const int MOD = 1e9 + 7;

vector<int> vis(1000000);

void resetDay(set<int> &st, vector<int> &employee, vector<int> &ans){
	//tapi ada yg belum keluar, ga valid
	if (st.size()){
		cout << -1 << "\n";
		exit(0);
	}
			
	//tambahin ke ans
	ans.pb(employee.size()*2);
	
	//reset log data employee
	for (auto &x : employee){
		vis[x] = 0;
	}
	employee.clear();
}

signed main(){
	thoughtcrime
	int n; cin >> n;
	vector<int> a(n); for (auto &x : a) cin >> x;
	
	vector<int> ans;
	vector<int> employee; //log data employee yang masuk-keluar kantor hari ini
	set<int> st; //data employee yang MASIH ada di kantor (belum keluar)
	
	for (int i = 0; i < n; i++){
		if (a[i] < 0){
			auto it = st.find(-a[i]);
			
			//keluar tapi gapernah masuk, aray ga valid
			if (it == st.end()){
				cout << -1 << "\n";
				return 0;
			}
			
			//hapus dari anggota yg masih di kantor
			else{
				st.erase(it);
			}
		}
		else{
			//perlu "reset" day karena employee gabisa masuk dua kali dalam sehari
			if (vis[a[i]]){
				resetDay(st, employee, ans);
			}
			
			//masukin data baru yang hari ini
			vis[a[i]] = 1;
			employee.pb(a[i]);
			st.insert(a[i]);
		}
		
		//langsung reset aja kalau udah valid
		if (!st.size()){
			resetDay(st, employee, ans);
		}
		
		// for (auto &x : st) cout << x << " ";
		// cout << "\n";
	}
	
	//cek terakhir
	if (employee.size()) resetDay(st, employee, ans);

	cout << ans.size() << "\n";
	for (auto &x : ans) cout << x << " ";
}