mp = {
	"abc" : "YES",
	"acb" : "YES",
	"bac" : "YES",
	"bca" : "NO",
	"cab" : "NO",
	"cba" : "YES"
}

def solve():
	s = input()
	print(mp[s])

tc = int(input())
for _ in range(tc):
	solve()