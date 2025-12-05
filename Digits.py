""" def reverse(a):
    while a>0:
        t = a%10
        digits = []
        digits.append(t)
        a//=10
    return digits
    
t = int(input())
for _ in range(t):
    n = int(input())
    ans = reverse(n)
    print(ans) """

t = int(input())
while t>0:
    n = int(input())
    digits = []
    while n>0:
        digits.append(n % 10)
        n //= 10
    s = str(digits)
    for c in s:
        print(c)
    t-=1