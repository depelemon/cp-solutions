def solve():
	n = int(input());
	a = list(map(int, input().split()));
	
	for i in range(1, n):
		if (a[i] < a[i-1] and a[i] == 1):
			print(-1);
			return;
	
	pref = [0] * n;
	for i in range(1, n):
		cur = a[i];
		lst = a[i-1];
		
		op = 0
		
		if (a[i] < a[i-1]):
			while (cur < lst):
				cur *= cur;
				op += 1;
			
		else:
			while (lst != 1 and cur >= lst*lst):
				lst *= lst;
				op -= 1;
		
		pref[i] = max(0, pref[i-1] + op);
		
	sum = 0;
	for x in pref: sum += x;
	print(sum);

tc = int(input())
for t in range(tc):
	solve()