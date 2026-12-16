from random import randint
from time import sleep
computador = randint(0, 5)
print ('-=-' * 20)
print('Vou pensar em um número entre 0 e 5. Tente adivinhar...')
print('-=-' *20)
jogador = int(input('Em que numero eu pensei? '))
print('PROCESSANDO...')
sleep(2)
if jogador == computador:
    print('Parabéns você adivinhou o numero! {} ' .format(computador))
else:
    print('Eu ganhei pois eu pensei no numero {}' .format(computador))




#num = random.randint(0,5)
#ans = int(input('Adivinhe o numero escolhido pelo computador: '))
#if ans == num:
#    print('Meus parabéns! Você conseguiu adivinhar o numero')
#else: 
#    print('Você errou, o numero escolhido foi {}, tente novamente!' .format(num))
