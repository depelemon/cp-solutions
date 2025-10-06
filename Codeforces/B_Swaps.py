def solve():
	n = int(input());
	a = list(map(int, input().split()));
	b = list(map(int, input().split()));
	
	pos = [0] * (2*n+1);
	
	for i in range(len(a)): pos[a[i]] = i;
	for i in range(len(b)): pos[b[i]] = i;
	
	forb = 10 ** 9;
	ans = 10 ** 9;
	
	for i in range(2*n, 0, -1):
		if (i & 1):
			fora = pos[i];
			ans = min(ans, forb + fora);
		else:
			forb = min(forb, pos[i]);
			
	print(ans);

tc = int(input())
for t in range(tc):
	solve()