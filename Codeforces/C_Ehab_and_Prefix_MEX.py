n = int(input());
a = list(map(int, input().split()));

num = [1] * (1000000);
b = [-1] * n;

num[a[0]] = 0;
for i in range(1, n):
	if (a[i] != a[i-1]):
		b[i] = a[i-1];
		num[a[i]] = 0;

p = 0;
for i in range(n):
	if (b[i] == -1):
		while (not num[p]): p += 1;
		b[i] = p;
		num[p] = 0;
		while (not num[p]): p += 1;
		
print(*b);
		