def solve():
	mat = []
	for i in range(10): mat.append(input())
	
	ans = 0
	for i in range(5):
		for j in range(i, 10-i):
			if (mat[i][j] == "X"): ans += i+1
			if (mat[9-i][j] == "X"): ans += i+1
			
		for j in range(i+1, 10-i-1):
			if (mat[j][i] == "X"): ans += i+1
			if (mat[j][9-i] == "X"): ans += i+1
			
	print(ans)

tc = int(input())
for _ in range(tc):
	solve()