def solve():
	n = int(input());
	
	xor = 0;
	for i in range(1, n-3+1):
		print(i, end=' ');
		xor ^= i;
	print(2**29, 2**30, end=' ');
	xor ^= 2**29 + 2**30;
	print(xor);

tc = int(input())
for t in range(tc):
	solve()