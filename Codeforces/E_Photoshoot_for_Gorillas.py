def solve():
	n, m, k = map(int, input().split());
	
	dum = input();
	monkey = sorted(list(map(int, input().split())), reverse=True);
	val = [];
	for i in range(n):
		for j in range(m):
			x = min(n-k, i) - max(-1, i-k);
			y = min(m-k, j) - max(-1, j-k);
			val.append(x*y);
	val.sort(reverse=True);
	
	ans = 0;
	for i in range(len(monkey)):
		ans += monkey[i] * val[i];
		
	print(ans);
	
tc = int(input())
for t in range(tc):
	solve(),