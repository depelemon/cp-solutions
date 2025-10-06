n = int(input());
f = list(map(int, input().split()));
to = set(range(1, n + 1));

frm = [];
ans = [0]*n;
for i in range(n):
	if (f[i]): 
		to.remove(f[i]);
		ans[i] = f[i];
	else:
		frm.append(i);
# print(ans);
for idx in range(len(frm)-2):
	i = frm[idx];
	for elm in to:
		if (elm != i+1):
			ans[i] = elm;
			to.remove(elm);
			break;
	# print(ans);

t = list(to);
if (frm[len(frm)-2]+1 == t[0] or frm[len(frm)-1]+1 == t[1]):
	t[0], t[1] = t[1], t[0];

ans[frm[len(frm)-2]] = t[0];
ans[frm[len(frm)-1]] = t[1];
				
print(*ans);
	