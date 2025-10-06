def solve():
	n = int(input());
	a = list(map(int, input().split()));
	d = {};
	
	for x in a:
		if (not x in d): d[x] = 1;
		else: d[x] += 1;
	
	ans = 0;
	for val, cnt in d.items():
		ans = max(ans, cnt);
	
	print(n-ans);

tc = int(input())
for t in range(tc):
	solve()