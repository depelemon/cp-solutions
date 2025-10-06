import math

MOD = 998244353;

facts = [0] * 200005;

def initFactorial(sz):
    facts[0] = 1;
    for i in range(1, sz):
        facts[i] = (facts[i-1] * i) % MOD;



def binpow(a, x):
	res = 1;
	while (x):
		if (x & 1): res = (res*a) % MOD;
		a = (a*a) % MOD;
		x >>= 1;
	
	return res;
    
def inv(x):
    return binpow(x, MOD-2);

def comb(n, r):
    return (((facts[n] * inv(facts[r])) % MOD) * inv(facts[n-r])) % MOD;

# main function ------------------------

initFactorial(200005);

n = int(input());
w = list(map(int, input().split()));
 
f = 1;
for i in range(0, n, 3):
    dup = sorted([w[i],w[i+1],w[i+2]]);
    
    if (dup[0] == dup[1] and dup[1] == dup[2]): f *= 3;
    elif (dup[0] == dup[1]): f *= 2;
    f %= MOD;
    
print((f * comb(n//3, n//6)) % MOD);