def main():
	n, d = map(int, input().split());
	s = "." + input();
	dp = [1000000000] * (n+1);
	dp[1] = 0;
	
	for i in range(1, n+1):
		for j in range(1, min(n-i, d)+1):
			if (s[i+j] == "1"): dp[i+j] = min(dp[i+j], dp[i]+1);
	
	if (dp[n] == 1000000000): print(-1);
	else: print(dp[n]);
		

if __name__ == "__main__":
    main()