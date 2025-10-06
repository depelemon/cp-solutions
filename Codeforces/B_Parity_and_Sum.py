def solve():
	n = int(input());
	a = sorted(list(map(int, input().split())));
	
	mx = -1;
	for i in range(n-1, -1, -1):
		if (a[i] & 1): 
			mx = a[i];
			break;
	
	if (mx == -1): 
		print(0);
	else:
		ans = 0;
		for i in range(n):
			if (a[i] % 2 == 0): 
				ans += 1;
				if (a[i] < mx): mx = max(mx, a[i] + mx);
				
		if (a[n-1] % 2 == 0 and a[n-1] > mx): ans += 1;
		print(ans);

tc = int(input())
for t in range(tc):
	solve()