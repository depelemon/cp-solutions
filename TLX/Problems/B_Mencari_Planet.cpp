vokal = ["a", "i", "u", "e", "o"]

def solve(s):
	n = len(s)
	if (n == 1): return 1
	if (s[0] in vokal and s[1] in vokal): return 0
	if (s[n-1] in vokal and s[n-2] in vokal): return 0
	if (n == 2): return 1
	
	voc = 0; kon = 0
	for i in range(n):
		if (i >= 3):
			if (s[i-3] in vokal): voc -= 1
			else: kon -= 1
			
		if (s[i] in vokal): voc += 1
		else: kon += 1
		
		if (i >= 3 and (not voc or not kon)): return 0
		
	return 1
	
def gcd(a, b):
    while b:
        a, b = b, a % b
    return a

def main():
	a = list(map(str, input().split()))
	
	ans = 0
	for i in range(1, len(a)):
		if (solve(a[i])): ans += 1
	
	g = gcd(ans, len(a)-1)
	print(ans // g, (len(a)-1) // g)

if __name__ == "__main__":
    main()