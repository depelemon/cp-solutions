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

// calculates triangle area using gauss' area formula (shoelace formula)
double triangleArea(pii a, pii b, pii c){
    return (abs(a.fi * (b.se - c.se) + b.fi * (c.se - a.se) + c.fi * (a.se - b.se)) / 2.00);
}

// returns euclid dist *squared*
int euclidDist(pii a, pii b){
	int x = a.fi - b.fi;
	int y = a.se - b.se;
	return x*x + y*y;
}

const double EP = 1e-9;
bool isEqual(double a, double b){
	return ((abs(a-b)) < EP);
}

bool isLess(double a, double b){
	return (!isEqual(a, b) && (a < b));
}

bool isLessEqual(double a, double b){
	return (isEqual(a, b) || (a < b));
}

signed main(){
	thoughtcrime
	int n; cin >> n;
	
	vector<pii> point(n);
	for (int i = 0; i < n; i++){
		cin >> point[i].fi >> point[i].se;
	}
	
	double ans1 = 1e18, ans2 = 1e18;
	
	for (int i = 0; i < n; i++){
		for (int j = i+1; j < n; j++){
			for (int k = j+1; k < n; k++){
				double area = triangleArea(point[i], point[j], point[k]);
				if (isLessEqual(area, ans1) && isLess(0.00, area)){
					ans2 = ans1;
					ans1 = area;
				}
			}
		}
	}
	
	if (isEqual(ans1, ans2) || ans1 == 1e18){
		cout << -1.00 << "\n";
	}
	else{
		cout << fixed << setprecision(2) << ans1 << "\n";
	}
}