def check(a, b, c, d):
    return max(a, c) < min(b, d)

def main():
    a, b, c, d, e, f = map(int, input().split())
    g, h, i, j, k, l = map(int, input().split())

    if (check(a, d, g, j) and check(b, e, h, k) and check(c, f, i, l)): 
        print("Yes")    
    else: 	
        print("No")
    
if __name__ == "__main__":
    main()
