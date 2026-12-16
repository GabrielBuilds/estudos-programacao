package aplication;

import java.util.Scanner;
import entities.Stock;

public class Main {
    public static void main(String[] args) {

        Scanner sc = new Scanner(System.in);
        Stock st = new Stock();
        System.out.println("Type the name:");
        st.setName(sc.next());
        System.out.println("Price: ");
        st.setPrice(sc.nextDouble());
        System.out.println("Quantity:");
        st.setQuantity(sc.nextInt());

        System.out.println(st);
        System.out.println("Enter the number of products to be added in stock: ");
        st.addStock(sc.nextInt());
        System.out.println("Update data: ");
        System.out.println(st);
        System.out.println("Enter the number of products to be removed from stock:");
        st.removeStock(sc.nextInt());
        System.out.println("Update data: ");
        System.out.println(st);
        sc.close();
    }
}
