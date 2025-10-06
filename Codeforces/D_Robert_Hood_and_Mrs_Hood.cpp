#include <bits/stdc++.h>
#define deep_indigo ios_base::sync_with_stdio(0); cin.tie(0);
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

// SegTree segt(n);
struct SegTree{
    int sz;
    vector<int> tree, begin, end;
    
    SegTree(int n){
    	sz = n;
        tree.resize(4*sz);
        begin.resize(4*sz);
        end.resize(4*sz);
    }
    
    // initializes the segtree
    // in main: segt.build(a)
    void build(vector<int> &a, int op, int low = 0, int high = -1, int u = 1){
    	if (high == -1) high = sz-1;
    	
    	begin[u] = low;
    	end[u] = high;
    	
    	if (low == high){
    		tree[u] = a[low];
    		return;
    	}
    	
    	int mid = (low + high) / 2;
    	build(a, op, low, mid, 2*u); // left child of node
    	build(a, op, mid+1, high, 2*u+1); // right child of node
    	
    	// customizeable line(s) below
    	// tree[u] = min(tree[2*u], tree[2*u+1]); // min segtree
    	if (op) tree[u] = max(tree[2*u], tree[2*u+1]); // max segtree
    	else tree[u] = min(tree[2*u], tree[2*u+1]); // max segtree
    	// tree[u] = tree[2*u] + tree[2*u+1]; // sum segtree
    }
    
    // returns query of segment [l, r]
    // in main: segt.query(l, r) (0-indexed)
    int query(int l, int r, int u = 1){
    	if (begin[u] == l && end[u] == r) return tree[u];
    	
    	int mid = (begin[u] + end[u]) / 2;
    	if (r <= mid) return query(l, r, 2*u);
    	else if (l > mid) return query(l, r, 2*u+1);
    	else{
    		int v1 = query(l, mid, 2*u);
    		int v2 = query(mid+1, r, 2*u+1);
    		
    		// customizeable line(s) below
			// return min(v1, v2); // min segtree
			return max(v1, v2); // max segtree
			return (v1 + v2); // sum segtree
    	} 
    }
    
    // updates a value in array (and the segtree)
    // in main: segt.update(pos, x) (pos 0-indexed)
    void update(int pos, int x, int u = 1) {
	    if (begin[u] == end[u]) {
	        tree[u] = x;
	        return;
	    } 
	   
        int mid = (begin[u] + end[u])/2;
        if (pos <= mid) update(pos, x, 2*u);
        else update(pos, x, 2*u+1);
        
        // customizeable line(s) below
        // tree[u] = min(tree[2*u], tree[2*u+1]); // min segtree
        tree[u] = max(tree[2*u], tree[2*u+1]); // max segtree
        // tree[u] = tree[2*u] + tree[2*u+1]; // sum segtree
	}
};

void solve(){
	int n, d, k; cin >> n >> d >> k;
	
	vector<int> a(n+2);
	for (int i = 1; i <= k; i++){
		int l, r; cin >> l >> r;
		a[max(1LL, l-d+1)]++;
		a[r+1]--;
	}
	
	int brodx = -1, broval = -1e18, momdx = -1, momval = 1e18;
	for (int i = 1; i+d-1 <= n; i++){
		a[i] += a[i-1];
		if (a[i] > broval){
			broval = a[i];
			brodx = i;
		}
		if (a[i] < momval){
			momval = a[i];
			momdx = i;
		}
	}
	
	cout << brodx << " " << momdx << "\n";
}

signed main(){
	deep_indigo
	int t; cin >> t;
	while (t--){
		solve();
	}
}