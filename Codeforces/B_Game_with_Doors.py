def solve():
	l, r = map(int, input().split());
	L, R = map(int, input().split());
	
	if (l == L and r == R):
		print(r-l);
	elif (l == L):
		print(min(r, R) - l + 1);
	elif (r == R):
		print(r - max(l, L) + 1);
	else:
		if (l > L):
			l, r, L, R = L, R, l, r;
			
		if (r < L-1):
			print(1);
		elif (R <= r):
			print(R-L+2);
		else:
			print(r - (L-1) + 1);
		
	#print(l, r, L, R);

tc = int(input())
for t in range(tc):
	solve()