def main():
	n, k = map(int, input().split())
	a = sorted(list(map(int, input().split())))
	
	ans = 1000000000000000000
	for i in range(k+1):
		ans = min(ans, a[n-1-k+i] - a[i])
		
	print(ans)

if __name__ == "__main__":
    main()