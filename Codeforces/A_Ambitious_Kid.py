n = int(input());
a = list(map(int, input().split()));

ans = 100000000000000;
for i in range(n):
	ans = min(ans, abs(a[i]));

print(ans);