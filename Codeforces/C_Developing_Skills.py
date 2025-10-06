def main():
	n, k = map(int, input().split());
	a = list(map(int, input().split()));
	
	ans = 0;
	b = [];
	
	for i in range(n):
		ans += a[i] // 10;
		b.append([a[i]%10, a[i]]);
		
	b.sort(reverse=True)
	
	can = 0;
	for i in range(n):
		x = min(k, 10-b[i][0]);
		per = 100 - b[i][1];
		if (b[i][0] + x == 10 and b[i][1] + x <= 100):
			ans += 1;
			per -= x;
			k -= x;
		
		can += per;

	if (per): ans += min(k, can) // 10;
	
	print(ans);

if __name__ == "__main__":
    main()