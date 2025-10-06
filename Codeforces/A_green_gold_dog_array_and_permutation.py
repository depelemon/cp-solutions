def solve():
	n = int(input());
	tmp = list(map(int, input().split()));
	
	a = [[0, 0] for _ in range(n)];
	for i in range(n):
		a[i][0] = tmp[i];
		a[i][1] = i;
	a.sort(reverse=True);
	
	ans = [0] * n;
	for i in range(n):
		ans[a[i][1]] = i+1;
		
	print(*ans);

tc = int(input())
for t in range(tc):
	solve()