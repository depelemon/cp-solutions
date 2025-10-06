import math

p, a, b, c, d, n = map(int, input().split());

def f(k):
	a1 = math.pi * (a*k + b) / 180;
	a2 = math.pi * (c*k + b) / 180;
	return p * (math.sin(a*k + b) + math.cos(c*k + d) + 2);
	
l = [];
for i in range(1, n+1):
	#print(f(i));
	l.append(f(i));

mn = [0]*n; 
mn[n-1] = l[n-1];
for i in range(n-2, -1, -1):
	mn[i] = min(l[i], mn[i+1]);

ans = 0;
for i in range(n-1):
	ans = max(ans, l[i] - mn[i+1]);

print(ans);


