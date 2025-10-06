def solve():
	n = int(input());
	
	a = [];
	while (n):
		a.append(n%9);
		n //= 9;
	a.reverse();
	
	for x in a: print(x + (x >= 4), end='');
	print();

tc = int(input())
for t in range(tc):
	solve()