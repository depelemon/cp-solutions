def convert(x : int):
	ret = 0
	while (x):
		ret += x % 10
		x = x // 10
		
	return ret
	
def solve():
	x, k = map(int, input().split())
	
	while (convert(x) % k):
		x += 1
	
	print(x)
		
tc = int(input())
for _ in range(tc):
	solve()