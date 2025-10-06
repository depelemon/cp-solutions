def main():
	n = int(input());
	d = int(input());
	e = int(input());
	
	ans = 1000000000;
	for i in range(n):
		if (i * e * 5 > n): break;
		ans = min(ans, (n - (i*e*5)) % d);
		
	print(ans);

if __name__ == "__main__":
    main()