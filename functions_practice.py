def try_to_change(my_num, my_list):
    my_num = 555 #Passed by value (copy)
    my_list[0] = 999 #Passed by reference (link)

num=10
lst=[10]

try_to_change(num, lst)

print("Integer value:", num) #Prints 10 (Safe!)
print("List value:", lst[0]) #Prints 999 (Altered!)