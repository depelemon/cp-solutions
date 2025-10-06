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

struct Point{
	int x, y;
	Point() {}
    Point(int x_, int y_) : x(x_), y(y_) {}
};

struct Segment{
	Point a, b;
	Segment() {}
	Segment(Point a_, Point b_) : a(a_), b(b_) {}
};

// https://www.geeksforgeeks.org/orientation-3-ordered-points/ 
int orientation(Point p, Point q, Point r) {
    int val = (q.y - p.y) * (r.x - q.x) - (q.x - p.x) * (r.y - q.y);
    if (val == 0) return 0; // collinear
    return ((val > 0)? 1 : -1); // clockwise or counterclockwise
}

// returns euclid dist *squared*
int euclidDist(Point a, Point b){
	int x = a.x - b.x;
	int y = a.y - b.y;
	return x*x + y*y;
}

//sort points by smaller x value
bool comp(const Point &a, const Point &b){
	if (a.x == b.x) return (a.y < b.y);
	return (a.x < b.x);
}

int pre(stack<int> &stk){
    int p = stk.top(); stk.pop();
    int ret = stk.top(); stk.push(p);
    return ret;
}

// convex hull using Graham Scan 
vector<int> convexHull(vector<Point> temp){
	if (temp.size() < 3) return {};
	
	sort(all(temp), comp);
	vector<pair<Point, int>> v;
	for (int i = 0; i < temp.size(); i++){
		v.pb({temp[i], i});
	}
	
	stack<int> stk; 
	stk.push(v[0].se), stk.push(v[1].se), stk.push(v[2].se);
	
	for (int i = 3; i < v.size(); i++){
      	while (stk.size() > 1 && orientation(v[pre(stk)].fi, v[stk.top()].fi, v[i].fi) == -1){
      		stk.pop();
      	}
      	stk.push(v[i].se);
   	}
   	
   	vector<int> ret;
	while (!stk.empty()){
		ret.pb(stk.top());
		stk.pop();
	}
	reverse(all(ret));
	
	return ret;
}

signed main(){
	thoughtcrime
	int s, f, n, d; cin >> s >> f >> n >> d;
	
	vector<Point> points;
	points.pb({s, 0});
	for (int i = 0; i < n; i++){
		int x, h; cin >> x >> h;
		points.pb({x - d/2, h}); points.pb({x + d/2, h});
	}
	points.pb({f, 0});
	sort(all(points), comp);
	
	double ans = 0.00;
	vector<int> idx = convexHull(points);
	for (int i = 1; i < idx.size(); i++){
		ans += sqrt(euclidDist(points[idx[i-1]], points[idx[i]]));
	}

	cout << fixed << setprecision(3) << ans << "\n";
}