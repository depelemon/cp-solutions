def main():
	n, m = map(int, input().split());
	
	color = [0] * (n+1);
	
	a, b, c = map(int, input().split());
	color[a] = 1;
	color[b] = 2;
	color[c] = 3;
	for i in range (m-1):
		fulfilled = [0] * 4;
		a, b, c = map(int, input().split());
		if (color[a]): fulfilled[color[a]] = 1;
		if (color[b]): fulfilled[color[b]] = 1;
		if (color[c]): fulfilled[color[c]] = 1;
		if (not color[a]):
			for i in range (1, 4):
				if (not fulfilled[i]):
					color[a] = i;
					fulfilled[i] = 1;
					break;
		if (not color[b]):
			for i in range (1, 4):
				if (not fulfilled[i]):
					color[b] = i;
					fulfilled[i] = 1;
					break;
		if (not color[c]):
			for i in range (1, 4):
				if (not fulfilled[i]):
					color[c] = i;
					fulfilled[i] = 1;
					break;
	
	for i in range(1, n+1):
		print(color[i], end=' ')
	
if __name__ == "__main__":
    main()