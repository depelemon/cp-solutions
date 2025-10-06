#include <bits/stdc++.h>
using namespace std;

bool eliminated[1001];

int main(){
	int n;
	printf("Input n to calculate primes until n (inclusive): ");
	scanf("%d", &n);

	for(int i = 2; i*i <= n; i++){
		//if a number have not been eliminated, it is prime.
		if (!eliminated[i]){
			printf("%d\n", i);
			eliminated[i] = true;
			//elimination starts from i*i 
			//because for n < i, i*n have already been eliminated as a multiple of another prime.
			for (int j = i * i; j <= n; j += i){
				eliminated[j] = true;
			}
		}
	}
}

//kompleksitas O(N log(log N)).
