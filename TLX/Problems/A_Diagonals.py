def solve():
	n, k = map(int, input().split());
	
	diag = [];
	
	for i in range(n, 0, -1):
		diag.append(i);
		if (i != n): diag.append(i);
	
	i = 0;
	ans = 0;
	while (k):
		ans += 1;
		k -= min(k, diag[i]);
		i += 1;
		
	print(ans);

tc = int(input())
for t in range(tc):
	solve()