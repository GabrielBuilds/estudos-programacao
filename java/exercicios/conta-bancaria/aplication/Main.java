package aplication;

import java.util.Scanner;
import entities.Account;

public class Main {
    public static void main(String[] args) {
        Account ac = new Account();
        Scanner sc = new Scanner(System.in);
        System.out.print("Enter account number: ");
        ac.setAcNumber(sc.nextInt());
        System.out.print("Enter account holder: ");
        ac.acName = sc.next();
        do {
            System.out.print("Is there a initial deposit (y/n)? ");
            ac.yorn = Character.toUpperCase(sc.next().charAt(0));
            if (ac.yorn != 'Y' && ac.yorn != 'N') {
                System.out.println("Invalid action!");
            }
        } while (ac.yorn != 'Y' && ac.yorn != 'N');
        if (ac.yorn == 'Y') {
            System.out.print("Enter a initial deposit value: ");
            ac.iniValue = sc.nextDouble();
        }
        System.out.println("\nAccount data:");
        System.out.println(ac.toString());
        System.out.print("\nEnter a deposit value: ");
        ac.deposit = sc.nextDouble();
        System.out.print("Update account data: \n");
        System.out.println(ac.toString());

        System.out.print("\nEnter a withdraw value: ");
        ac.withdraw = sc.nextDouble();
        System.out.print("Update account data: \n");
        System.out.println(ac.toTaxString());
        

        sc.close();
    }
}
