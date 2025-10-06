def main():
	n, x, y = map(int, input().split());
	
	kudaloncat = y - (n-1)
	if (kudaloncat < 1): print(-1)
	elif (kudaloncat*kudaloncat + (n-1) < x): print(-1)
	else:
		for i in range(n-1): print(1)
		print(kudaloncat)
			

if __name__ == "__main__":
    main()