#include <iostream>
#include <cmath>
using namespace std;

int main() {
	double N;
	int X;
	cin >> N;
	if (trunc(N) == N){
		cout << trunc(N) << " " << trunc(N);
	}
	else if (trunc(N) != N && N >= 0){
		cout << trunc(N) << " " << trunc(N+1);
	}
	else {
		X = trunc(N);
		cout << trunc(N-1) << " " << X;
	}
}
