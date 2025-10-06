import bisect

class SortedDict:
    def __init__(self):
        self.keys = []
        self.values = []

    def __setitem__(self, key, value):
        idx = bisect.bisect_left(self.keys, key)
        if idx < len(self.keys) and self.keys[idx] == key:
            self.values[idx] = value
        else:
            self.keys.insert(idx, key)
            self.values.insert(idx, value)

    def __getitem__(self, key):
        idx = bisect.bisect_left(self.keys, key)
        if idx < len(self.keys) and self.keys[idx] == key:
            return self.values[idx]
        else:
            raise KeyError(key)

    def __delitem__(self, key):
        idx = bisect.bisect_left(self.keys, key)
        if idx < len(self.keys) and self.keys[idx] == key:
            self.keys.pop(idx)
            self.values.pop(idx)
        else:
            raise KeyError(key)

    def __contains__(self, key):
        idx = bisect.bisect_left(self.keys, key)
        return idx < len(self.keys) and self.keys[idx] == key

    def items(self):
        return zip(self.keys, self.values)

    def keys(self):
        return self.keys

    def values(self):
        return self.values

    def clear(self):
        self.keys.clear()
        self.values.clear()

def solve():
	n = int(input())
	v = list(map(int, input().split()))
	
	cnt = SortedDict()
	for i in range(n):
		if (not v[i] in cnt): cnt[v[i]] = []
		cnt[v[i]].append(i)
	
	ans = [1] * n
	
	dup = 0
	for key, vec in cnt.items():
		if (len(vec) > 1): 
			dup += 1;
			if (dup == 1):
				ans[vec[0]] = 1
				for i in range(1, len(vec)):
					ans[vec[i]] = 2;
			elif (dup == 2):
				ans[vec[0]] = 1
				for i in range(1, len(vec)):
					ans[vec[i]] = 3;
				
	if (dup >= 2): print(" ".join(map(str, ans)))
	else: print(-1)
	

tc = int(input())
for _ in range(tc):
	solve()