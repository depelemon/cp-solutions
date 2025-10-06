def solve():
	n, m = map(int, input().split())
	a = [""] * n
	b = [""] * n
	c = [[""] * m for _ in range(n)]
	
	for i in range (n): a[i] = input()	
	for i in range (n): b[i] = input()
	
	for i in range(n):
		for j in range(m):
			x = ord(a[i][j]) - ord("0")
			y = ord(b[i][j]) - ord("0")
			c[i][j] = (x - y + 3) % 3
	
	for i in range (n):
		sum = 0
		for j in range(m):
			sum += c[i][j]
			
		if (sum % 3):
			print("NO")
			return
			
	for j in range (m):
		sum = 0
		for i in range(n):
			sum += c[i][j]
			
		if (sum % 3):
			print("NO")
			return
			
	print("YES")

def main():
    tc = int(input())
    for t in range(tc):
    	solve()

if __name__ == "__main__":
    main()