import random
itens = ('Pedra', 'papel', 'tesoura')
computador = random.randint(0, 2)

print("VAMOS JOGAR JOKENPO!")
print('''Suas opções:
[ 0 ] Pedra
[ 1 ] Papel
[ 2 ] Tesoura''')
jogador = int(input("Qual é a sua jogada?"))
print("-=" *11)
print("O computador jogou {}" .format(itens[computador]))
print("O jogador jogou {}" .format(itens[jogador]))
print("-=" * 11)

if computador == 0:
    if jogador == 0:
        print("EMPATE!")
    elif jogador == 1:
        print("JOGADOR VENCE")
    elif jogador == 2:
        print("JOGADOR PERDE")
    else:
        print("JOGADA INVÁLIDA")

elif computador == 1:
    if jogador == 0:
        print("JOGADOR PERDE")
    elif jogador == 1:
        print("EMPATE!")
    elif jogador == 2:
        print("JOGADOR VENCE:")
    else:
        print("JOGADA INVÁLIDA")

elif computador == 2:
    if jogador == 0:
        print("JOGADOR VENCE")
    elif jogador == 1:
        print("JOGADOR PERDE")
    elif jogador == 2:
        print("EMPATE")

else:
    print("JOGADA INVALIDA!")
