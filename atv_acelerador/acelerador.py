# 1 e 2 ao mesmo tempo
D = int(input())
# 3 - Manipulação do valor
D -= 3
# 4 - Checagem do sensor
if (D % 8 == 3): 
    print("1")
elif (D % 8 == 4):
    print("2")
else:
    print("3")