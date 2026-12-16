package aplication;

import java.util.Scanner;

import entities.Produto;

public class Program {
    public static void main(String[] args) {

        Scanner sc = new Scanner(System.in);
        System.out.println("Quantos produtos serão cadastrados? ");
        int n = sc.nextInt();
        for (int i = 0; i < n; i++) {
            System.out.printf("Produto #%d", i + 1);
            System.out.println("Nome:");

        }
    }
}
