n, m, k = map(int, input().split());

for i in range(2*k):
	x, y = map(int, input().split()); # doesnt matter lolol

print((m-1)+(n-1)+(n-1)+((m-1)*n));
for i in range(m-1): print("L", end='');
for i in range(n-1): print("U", end='');

for i in range(n):
	if (i): print("D", end='');
	if (i & 1):
		for i in range(m-1):
			print("L", end='');
	else:
		for i in range(m-1):
			print("R", end='');
