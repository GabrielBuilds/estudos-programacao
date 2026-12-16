from datetime import date

nasc = int(input("Digite o ano em que você nasceu: "))

print("Selecione o seu genero\n1-Masculino\n2-Feminino")

genero = int(input("Digite o seu genero: "))
atual = date.today().year
idade = atual - nasc
print("Quem nasceu no ano de {} tem {} anos em {}" .format(nasc, idade, atual))

if genero == 2:
    print("Mas mulheres não precisam se alistar, então fique tranquila!")

if genero == 1:
    if idade == 18:
     print("Você deve se alistar IMEDIATAMENTE!")

    elif idade < 18:
     saldo = 18 - idade
     print("Ainda faltam {} anos para o seu alistamento militar" .format(saldo))
     ano = atual + saldo
     print("Seu alistamento vai ser em {} anos" .format(ano))

    elif idade > 18:
        saldo = idade - 18
        print("""Você deveria ter se alistado a {} anos!""" .format(saldo))
        ano = atual - saldo
        print("O seu alistamento foi em {}!" .format(ano))
