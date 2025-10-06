def solve():
	n = int(input())
	x, y = map(int, input().split())
	
	flag = 0
	for i in range(n-1):
		p, q = map(int, input().split())
		if (p >= x):
			if (q >= y):
				flag = 1
	
	if (flag): print(-1)
	else: print(x)
	

tc = int(input())
for _ in range(tc):
	solve()