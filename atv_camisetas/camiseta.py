# 1 - Declaração de variaveis + 2 - Solicitação de input de usuario
N = int(input("Quantos alunos? "))
Ti = 0
P = 0
M = 0
contagemP = 0
contagemM = 0

# 3 - Loop for
for i in range(0,N):
    Ti = int(input("Tamanho da camisa (1 = P, 2 = M): "))
    if Ti == 1:
        contagemP += 1
    else:
        contagemM += 1

# 4 - Solicitações do input do usuario
P = int(input("Quantas P foram produzidas? "))
M = int(input("Quantas M foram produzidas? "))

# 5 - Checagem final
if P >= contagemP and M >= contagemM:
    print("S")
else:
    print("N")