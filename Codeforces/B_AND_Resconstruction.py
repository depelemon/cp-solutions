def solve():
	n = int(input());
	b = list(map(int, input().split()));
	b.append(0);
	
	ans = [0] * n;
	for i in range(n-1):
		ans[i] = ans[i] | b[i];
		ans[i+1] = ans[i];
		for j in range(30):
			p = 2**j;
			if (not (b[i] & p) and (ans[i] & p)):
				if (b[i+1] & p):
					print(-1);
					return;
				else:
					ans[i+1] -= p;
	
	print(*ans);

tc = int(input())
for t in range(tc):
	solve()