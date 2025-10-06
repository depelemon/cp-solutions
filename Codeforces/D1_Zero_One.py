def solve():
	n, x, y = map(int, input().split());
	a = input(); b = input();
	
	diff = [];
	for i in range(n):
		if (a[i] != b[i]): diff.append(i);
		
	if (len(diff) & 1):
		print(-1);
		return;
		
	if (len(diff) == 2 and (diff[0]+1 == diff[1])):
		print(min(x, y*2));
		return;
		
	print(len(diff)//2 * y);

tc = int(input())
for t in range(tc):
	solve()