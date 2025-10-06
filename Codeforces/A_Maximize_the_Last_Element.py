def solve():
	n = int(input());
	a = list(map(int, input().split()));
	
	mx = -1;
	for i in range(0, n, 2):
		mx = max(mx, a[i]);
		
	print(mx);

tc = int(input())
for t in range(tc):
	solve()