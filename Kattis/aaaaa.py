#include <bits/stdc++.h>
using namespace std;

void with_this_treasure_i_summon(string name){
	freopen((name + ".in").c_str(), "r", stdin); 
	freopen((name + ".out").c_str(), "w", stdout);
}

int main(){
	with_this_treasure_i_summon("bcount");
	int n,q;
	cin>>n>>q;
	int frek[n+1][4];
	int bread;
	for(int i=1; i<=n; i++){
		cin>>bread;
		frek[i][1] = frek[i-1][1];
		frek[i][2] = frek[i-1][2];
		frek[i][3] = frek[i-1][3];
		
		frek[i][bread]++;
		
	//	cout<<frek[i][1]<<frek[i][2]<<frek[i][3]<<endl;
	}
	
	
	while(q--){
		int a,b;
		cin>>a>>b;
		
		for(int i=1; i<=3; i++){
			cout<<frek[b][i]-frek[a-1][i]<<" ";
		}
		if (q) cout<<"\n";
	}
}