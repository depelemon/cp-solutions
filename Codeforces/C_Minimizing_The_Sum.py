def solve():
	n, k = map(int, input().split())
	v = list(map(int, input().split()))
	dp = [[1e18] * (k+1) for _ in range(n+1)]
	
	dp[0][0] = 0
	for i in range (1, n+1):
		for j in range(k+1):
			mn = 1e18
			for d in range(min(k+1-j, n-i+1)):
				mn = min(mn, v[i+d-1])
				dp[i+d][j+d] = min(dp[i+d][j+d], dp[i-1][j] + (d+1)*mn);
				
	print(dp[n][min(n-1, k)])

tc = int(input())
for _ in range(tc):
	solve()