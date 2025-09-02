def check_triangle(a, b, c):  
    if a <= 0 or b <= 0 or c <= 0:  
        return "边长不能为非正数"  
    if a + b <= c or a + c <= b or b + c <= a:  
        return "非三角形"  
    
    type_msg = "一般三角形"  
    is_equilateral = a == b == c  
    is_isosceles = a == b or a == c or b == c  
    is_right = (a**2 + b**2 == c**2) or (a**2 + c**2 == b**2) or (b**2 + c**2 == a**2)  
    
    if is_equilateral:  
        type_msg = "等边三角形"  
    elif is_isosceles:  
        type_msg = "等腰三角形"  
        if is_right:  
            type_msg += "（等腰直角）"  
    elif is_right:  
        type_msg = "直角三角形"  
    return type_msg  

# 主程序  
prompt = "请输入三个边长（用空格分隔）："  
user_input = input(prompt)  
a, b, c = map(int, user_input.split())  

# 计算退格次数（覆盖输入）  
backspaces = '\b' * (len(prompt) + len(user_input))  
print(f"{backspaces}三角形类型：{check_triangle(a, b, c)}")  