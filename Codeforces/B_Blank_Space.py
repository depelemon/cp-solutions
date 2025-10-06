def solve():
	n = int(input());
	a = list(map(int, input().split())) + [1];

	ans = 0;
	cur = 0;
	flag = 0;
	for i in range(n+1):
		if (a[i] == 0):
			if (not flag): 
				cur = 1;
				flag = 1;
			else: cur += 1;
		if (a[i] == 1 and flag):
			ans = max(ans, cur);
			cur = 0;
			flag = 0;
			
	print(ans);

tc = int(input())
for t in range(tc):
	solve()