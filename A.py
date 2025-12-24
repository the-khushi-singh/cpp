# for i in range (4,0,-1):
    # for j in range(i,0,-1):
        # print(j , end="")
    # print()/

# password=input("Entre a password")
# for char in password:
#     if 'a'<=char<='z':
#         has_lower=True
#         print("has_lower" ,has_lower)
#         break
# for char in password:
#     if 'A'<=char<='Z':
#         has_upper=True
#         print("has_upper",has_upper)
#         break
# for char in password:
#         if '0'<=char<='9':
#             has_digit=True
#             print("has_digit",has_digit)


# matrix=[]
# rows=int(input("Entre number of rows"))
# cols=int(input("Entre number of cols"))
# for i in range(rows):
#     row=[]
#     for j in range(cols):
#         value=i*j
#         row.append(value)
#     matrix.append(row)
# print("Generated Matrix")
# print(matrix)    
    
# for i in range(0,20,2):
#     if i%5==0:
#         print(i,"divisible by 5")
#     print(i,"is divisible by 2")    


# x=12
# y=10
# if x>y:
#     print(x)
# if x==12:
#     print(x)    

# numbers=[5,6,7,8,9]
# running=0
# for number in numbers:
#     running=running+number
    
# print(running)    


# for i in range(10):
#     if i%2==1:
#         continue 
#     print(i , end=",")
# print("Done")    

# if True:
#     pass
# else:
#     print("False")


# number=[12,14,17,18]
# count=0
# for i in number:
#     if i%2==1:
#         count=1
#         break
#     print(i)
# if count==1:
#     print(True)
# else:
#     print(False)        

# l=[]
# n=eval(input("Entre the number of elements"))
# for _ in range(n):
#     l.append(int(input("Entre the elements")))
# i=0
# while i<n:
#     print(l[i])
#     i+=1
# else:
#     print("Good Bye")        

# str1="Hello"
# str2="Bro"
# print(str1*2)

# t=(1,"A",6)
# (a,name,b)=t
# print(a) 

# a=set('abra2a"name"2bra')
# b=set('alacazam')
# print(a)
# print(a-b)

# a=input("Key value=")
# b=input("Value=") 
# print("dictionary", {a:b})       
        
# for i in range(1500,2701):
#     if i%7==0 and i%5==0:
#         print(i , end=",")

# n=int(input("Entre number of terms:"))
# a,b=0,1
# print("Fibonacci sequence:")
# for i in range(n):
#     print(a,end=",")
#     a,b=b, a+b
 
statement=input("Entre the statement:")
count=0
for char in statement:
    if char in 'aeiouAEIOU':
        count+=1
print("number of vowel:" , count)        




