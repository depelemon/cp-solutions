def is_sorted(l, start, end):
    for i in range(start, end):
        if l[i] > l[i + 1]:
            return False
    return True

def solve():
	n = int(input())
	l = list(map(int, input().split()))
	
	if (n < 4):
		print("YES\n")
		return;
	
	lb = 2; ub = 4
	while (True):
		if (not is_sorted(l, lb, min(n-1, ub-1))):
			print("NO")
			return
			
		if (ub >= n): break
		lb *= 2; ub *= 2;
		
	print("YES")
	
tc = int(input())
for _ in range(tc):
	solve()