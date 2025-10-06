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

void runningMedian(vector<int> a) {
	int n = a.size();
	
	priority_queue<int> left;
	priority_queue<int, vector<int>, greater<int>> right;
	
	double median = a[0];
	right.push(a[0]);
	cout << a[0] << "\n";
	
	for (int i = 1; i < n; i++){
		if (left.size() > right.size()){
			if (a[i] < median){
                right.push(left.top()); left.pop();
                left.push(a[i]);
            }
            else right.push(a[i]);
 			
 			int x = left.top() + right.top();
            median = (x * 1.00)/2.0;
            cout << x/2 << ((abs(x) & 1)? ".5":"") << "\n";
		}
		else if (left.size() < right.size()){
			if (a[i] > median){
                left.push(right.top()); right.pop();
                right.push(a[i]);
            }
            else left.push(a[i]);
 
            int x = left.top() + right.top();
            median = (x * 1.00)/2.0;
            cout << x/2 << ((abs(x) & 1)? ".5":"") << "\n";
		}
		else{
			if (a[i] < median){
                left.push(a[i]);
                median = (double) left.top();
                cout << left.top() << "\n";
            }
            else{
                right.push(a[i]);
                median = (double) right.top();
                cout << right.top() << "\n";
            }
		}
	}
}

signed main(){
	thoughtcrime
	int n; cin >> n;
	vector<int> a(n); for (auto &x : a) cin >> x;
	runningMedian(a);
}