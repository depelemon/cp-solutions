def main():
	a = "." + input();
	b = "." + input();
	n = len(a)-1;
	m = len(b)-1;
	
	pref = [[0 for _ in range(2)] for _ in range(m+1)];
	for i in range(1, m+1):
		pref[i][ord(b[i]) - ord("0")] = 1;
		pref[i][0] += pref[i-1][0];
		pref[i][1] += pref[i-1][1];
		
	ans = 0;
	for i in range(1, n+1):
		if (a[i] == "1"): ans += pref[m-n+i][0] - pref[i-1][0];
		elif (a[i] == "0"): ans += pref[m-n+i][1] - pref[i-1][1];
		
	print(ans);

if __name__ == "__main__":
    main()