package entities;

public class CurrencyConverter {
    private double valorDolar;
    private double boughtDolar;
    public double getValorDolar() {
        return valorDolar;
    }
    public void setValorDolar(double valorDolar) {
        this.valorDolar = valorDolar;
    }
    public double getBoughtDolar() {
        return boughtDolar;
    }
    public void setBoughtDolar(double boughtDolar) {
        this.boughtDolar = boughtDolar;
    }
    public double paidReais(){
        return getValorDolar() * getBoughtDolar();
    }
    public void Mensagem() {
        String msg = "Amount to be paid in reais " + paidReais();
        System.out.println(msg);
    }
    
    }
