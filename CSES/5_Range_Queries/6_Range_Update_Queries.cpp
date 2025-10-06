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
    void build(vector<int> &a, int low = 0, int high = -1, int u = 1){
    	if (high == -1) high = sz-1;
    	
    	begin[u] = low;
    	end[u] = high;
    	
    	if (low == high){
    		tree[u] = a[low];
    		return;
    	}
    	
    	int mid = (low + high) / 2;
    	build(a, low, mid, 2*u); // left child of node
    	build(a, mid+1, high, 2*u+1); // right child of node
    	
    	// customizeable line(s) below
    	// tree[u] = min(tree[2*u], tree[2*u+1]); // min segtree
    	// tree[u] = max(tree[2*u], tree[2*u+1]); // max segtree
    	tree[u] = tree[2*u] + tree[2*u+1]; // sum segtree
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
			// return max(v1, v2); // max segtree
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
        // tree[u] = max(tree[2*u], tree[2*u+1]); // max segtree
        tree[u] = tree[2*u] + tree[2*u+1]; // sum segtree
	}
};

signed main(){
	deep_indigo
	int n, q; cin >> n >> q;
	vector<int> arr(n); for (auto &x : arr) cin >> x;
	
	vector<int> diff(n);
	for (int i = 0; i < n; i++){
		diff[i] = arr[i];
		if (i) diff[i] -= arr[i-1];
	}
	
	SegTree segt(n);
	segt.build(diff);
	
	while (q--){
		int op; cin >> op;
		if (op == 1){
			int a, b, u; cin >> a >> b >> u;
			int cur = segt.query(a-1, a-1);
			segt.update(a-1, cur+u);
			if (b < n){
				cur = segt.query(b, b);
				segt.update(b, cur-u);
			}
		}
		else if (op == 2){
			int k; cin >> k;
			cout << segt.query(0, k-1) << "\n";
		}
	}
}