fac = [1, 1, 2, 6, 24, 120, 720, 5040, 40320, 362880, 3628800, 39916800, 479001600, 6227020800, 87178291200];

def f(n):
	ret = 0;
	for i in range(41):
		if (2**i & n): ret += 1;
	return ret;

def solve():
	n = int(input());
	ans = f(n);
	for i in range(2**14 + 1):
		facs = 0;
		sum = 0;
		
		for j in range(14):
			if (2**j & i):
				facs += 1;
				sum += fac[j+1];
		
		if (sum <= n):
			ans = min(ans, facs+f(n-sum));
		
	print(ans);

tc = int(input());
for t in range(tc):
	solve();