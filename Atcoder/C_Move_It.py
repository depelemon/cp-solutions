def main():
	n = int(input())
	a = list(map(int, input().split()))
	b = list(map(int, input().split()))
	
	v = [[] for _ in range(n+1)]
	for i in range(n):
		v[a[i]].append(b[i])
	
	for i in range(1, n+1): 
		v[i].sort(reverse=1)
	
	ans = 0
	for i in range(1, n+1):
		for j in range (1, len(v[i])):
			ans += v[i][j]
			
	print(ans)
	

if __name__ == "__main__":
    main()