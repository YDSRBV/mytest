def gcd(a, b):
    a = abs(a)
    b = abs(b)
    while b != 0:
        a, b = b, a % b
    return a

# 读取输入
user_input = input("请输入两个整数：")
m, n = map(int, user_input.split())

# 覆盖输出
print(f"\r最大公约数是：{gcd(m, n)}", end="\n")