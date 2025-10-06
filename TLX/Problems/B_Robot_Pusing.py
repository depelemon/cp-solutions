n = int(input());
a = list(map(int, input().split()));

cnt = 0;
for i in range(n):
	if (a[i] == 1): cnt += 1;

il = 0; ir = n-1;
cntl = 0; cntr = 0;
for il in range(n):
	if (a[il] == 0): break;
	cntl += 1;

for ir in range(n-1, -1, -1):
	if (a[ir] == 0): break;
	cntr += 1;
	
#print(il, ir);

seg = [];
flag = 0;
last = -1;
for i in range(il, ir+1):
	if (a[i] == 1):
		if (not flag):
			flag = 1;
			lst = i;
		
	if (a[i] == 0):
		if (flag):
			seg.append(i-lst);
			flag = 0;
if (flag): seg.append(n-lst);

cyc = cntl+cntr;
ans = cyc*(cyc+1)//2;
for x in seg:
	ans += x*(x+1)//2;
	
#print(seg, cyc, cntl, cntr);
print(ans);