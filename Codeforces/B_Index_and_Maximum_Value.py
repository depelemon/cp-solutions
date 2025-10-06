def solve():
	n, m = map(int, input().split());
	a = list(map(int, input().split()));
	mx = max(a);
	
	for i in range(m):
		op, l, r = input().split();
		l = int(l); r = int(r);
		if (l <= mx <= r):
			if (op == "+"): mx += 1;
			if (op == "-"): mx -= 1;
		
		print(mx, end=" ");
		
	print();

tc = int(input())
for t in range(tc):
	solve()