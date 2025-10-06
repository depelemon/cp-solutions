MOD = 1000000007

def binpow(a, x):
	res = 1;

	while (x):
		if (x % 2): 
			res = (res*a) % MOD
		a = (a*a) % MOD
		x //= 2

	return res

def inv(n):
	return binpow(n, MOD-2)

def sum(n):
	return ((n*(n+1))%MOD * inv(2)) % MOD
def sum2(n):
	return (((n*(n+1))%MOD *(2*n + 1))%MOD * inv(6)) % MOD
def sum3(n):
	return ((((n*n)%MOD*(n+1))%MOD*(n+1))%MOD * inv(4)) % MOD

def solve(n, m):
	ret = ((n*m)%MOD * sum(n)) % MOD
	ret = (ret + MOD - ((n+m)%MOD * sum2(n))%MOD) % MOD
	ret = (ret + sum3(n)) % MOD
	return ret

def main():
	n, m = map(int, input().split())
	if (n > m):
		temp = n
		n = m
		m = temp
	
	print(solve(n % MOD, m % MOD))

if __name__ == "__main__":
    main()