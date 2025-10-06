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

// calculates triangle area using gauss' area formula (shoelace formula)
double triangleArea(Point a, Point b, Point c){
    return (abs(a.x * (b.y - c.y) + b.x * (c.y - a.y) + c.x * (a.y - b.y)) / 2.00);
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
	
	vector<Point> point(n);
	for (int i = 0; i < n; i++){
		cin >> point[i].x >> point[i].y;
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