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

struct Line{
	Point a, b;
	Line() {}
	Line(Point a_, Point b_) : a(a_), b(b_) {}
};

// https://www.geeksforgeeks.org/orientation-3-ordered-points/ 
int orientation(Point p, Point q, Point r) {
    int val = (q.y - p.y) * (r.x - q.x) - (q.x - p.x) * (r.y - q.y);
    if (val == 0) return 0; // collinear
    return ((val > 0)? 1 : -1); // clockwise or counterclockwise
}

bool onSegment(Point p, Point q, Point r) {
    return (q.x <= max(p.x, r.x) && q.x >= min(p.x, r.x) &&
            q.y <= max(p.y, r.y) && q.y >= min(p.y, r.y));
}

// https://www.geeksforgeeks.org/check-if-two-given-line-segments-intersect/
bool intersect(Line p, Line q){
    int o1 = orientation(p.a, p.b, q.a); 
    int o2 = orientation(p.a, p.b, q.b); 
    int o3 = orientation(q.a, q.b, p.a); 
    int o4 = orientation(q.a, q.b, p.b); 
  	
    if (o1 != o2 && o3 != o4) return true; 
    if (o1 == 0 && onSegment(p.a, q.a, p.b)) return true; 
    if (o2 == 0 && onSegment(p.a, q.b, p.b)) return true; 
    if (o3 == 0 && onSegment(q.a, p.a, q.b)) return true; 
    if (o4 == 0 && onSegment(q.a, p.b, q.b)) return true; 
    return false; 
}

void solve(){
	int x1, y1, x2, y2, x3, y3, x4, y4;
	cin >> x1 >> y1 >> x2 >> y2 >> x3 >> y3 >> x4 >> y4;
	Point p1(x1, y1), p2(x1, y2), p3(x2, y1), p4(x2, y2), my1(x3, y3), my2(x4, y4);
	Line l1(p1, p2), l2(p2, p4), l3(p4, p3), l4(p3, p1), my(my1, my2);
	
	bool c1, c2, c3, c4;
	c1 = intersect(my, l1);
	c2 = intersect(my, l2);
	c3 = intersect(my, l3);
	c4 = intersect(my, l4);
	
	cout << ((c1 || c2 || c3 || c4)? "YA" : "TIDAK") << "\n";
}

signed main(){
	thoughtcrime
	int t; cin >> t;
	while (t--){
		solve();
	}
}