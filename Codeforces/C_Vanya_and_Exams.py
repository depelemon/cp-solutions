def main():
	n, r, avg = map(int, input().split());
	data = [];
	
	for i in range(n):
		a, b = map(int, input().split());
		data.append([b, a]);
	data.sort();
	
	score = 0;
	for i in range(n):
		score += data[i][1];
	
	ans = 0;
	target = avg * n;
	for i in range(n):
		if (score >= target): break;
		x = min(r - data[i][1], target - score);
		score += x; ans += x * data[i][0];
	
	print(ans);

if __name__ == "__main__":
    main()