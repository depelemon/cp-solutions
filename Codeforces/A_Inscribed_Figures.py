def main():
	n = int(input());
	a = list(map(int, input().split()));
	
	ans = 0;
	for i in range(1, n):
		if (a[i-1] == 1):
			if (a[i] == 2):
				ans += 3;
				if (i > 1 and a[i-2] == 3): ans -= 1;
			if (a[i] == 3):
				ans += 4;
				
		elif (a[i-1] == 2):
			if (a[i] == 1):
				ans += 3;
			if (a[i] == 3):
				print("Infinite");
				exit();
		elif (a[i-1] == 3):
			if (a[i] == 1):
				ans += 4;
			if (a[i] == 2):
				print("Infinite");
				exit();
	
	print("Finite");
	print(ans);
	
if __name__ == "__main__":
    main()