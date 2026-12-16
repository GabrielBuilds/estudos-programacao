package aplication;

import java.util.Scanner;

import entities.CurrencyConverter;

public class Program {
    public static void main(String[] args) {
        CurrencyConverter cV = new CurrencyConverter();
        Scanner sc = new Scanner(System.in);
        System.out.println("What is the dollar price? ");
        cV.setValorDolar(sc.nextDouble());
        System.out.println("How many dollars will be bought? ");
        cV.setBoughtDolar(sc.nextDouble());
        cV.Mensagem();
        
        sc.close();
        }
    }
