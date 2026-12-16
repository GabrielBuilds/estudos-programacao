valor_da_casa = float(input('Digite o valor da casa: R$ '))
salario = float(input('Digite o salário do comprador: R$ '))
anos = int(input('Digite em quantos anos deseja pagar: '))

prestacao = valor_da_casa / (anos * 12)
if prestacao > (salario * 0.3):
    print('Emprestimo negado! a prestação mensal é maior que 30% do salario de R${} do solicitante' .format(prestacao))
else:
    print('Emprestimo aprovado! A prestação segue os requisitos o  valor sera de R$ {}' .format(prestacao))
