def solve():
	n = int(input());
	s = input();
	
	cnt0 = 0; cnt1 = 0;
	last = s[0];
	if (s[0] == "0"): cnt0 += 1;
	else: cnt1 += 1;
	
	for i in range(1, n):
		if (s[i] == "0"):
			if (last == "1"): 
				cnt0 += 1;
		else: cnt1 += 1;
		
		last = s[i];

	if (cnt1 > cnt0): print("Yes");
	else: print("No");

def main():
    tc = int(input())
    for t in range(tc):
    	solve()

if __name__ == "__main__":
    main()