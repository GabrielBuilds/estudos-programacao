valor = float(input("Digite o valor do produto: "))
print("Selecione o metodo de pagamento: \n1-A vista dinheiro ou cheque(10% de desconto)" \
"\n2-A vista no cartão(5% de desconto)" \
"\n3-2x no cartão sem juros" \
"\n4-3x ou mais no cartão (20% de juros)")
op = int(input("Selecione a opção: "))

if op == 1:
    print("O valor do produto a vista no dinheiro com desconto fica de R${}" .format(valor-(valor*0.10)))
elif op == 2:
    print("O valor do produto a vista no cartão tem um desconto de 5% ficando no valor de R${}" .format(valor-(valor*0.05)))

elif op == 3:
    parcelas = valor /2
    print("Vão ficar em 2x de R${} SEM JUROS" .format(parcelas))

elif op == 4:
    parcelas = int(input("Quantas parcelas deseja? "))
    parcela = (valor *1.20) / parcelas
    print("Serão {} parcelas de R${:.2f} totalizando R${:.2f}" .format(parcelas, parcela,valor*1.20))

else:
    print("OPÇÃO INVALIDA DE PAGAMENTO!TENTE NOVAMENTE")
