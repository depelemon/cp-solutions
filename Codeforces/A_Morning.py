def solve():
	s = list(map(int, input().strip("").split()))
	print(s)
	
	# ans = 0
	# x = int(1)
	# for i in range(4):
		# val : int
		# if (s[i] == "0"): val = 10;
		# else: val = ord(s[i]) - ord("0")
# 		
		# ans += abs(x-val)
		# x = val
# 	
	# print(ans+4)

tc = int(input())
for _ in range(tc):
	solve()