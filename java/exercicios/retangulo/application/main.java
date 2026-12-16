package application;

import java.util.Scanner;

import entities.Rectangle;

public class main {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);

        Rectangle Rectangle = new Rectangle();
        System.out.println("Enter rectangle width and height: ");
        Rectangle.width = sc.nextDouble();
        Rectangle.height = sc.nextDouble();
        System.out.printf("AREA = %.2f %n", Rectangle.area());
        System.out.printf("Perimeter = %.2f%n", Rectangle.perimeter());
        System.out.printf("Diagonal = %.2f", Rectangle.diagonal());
        sc.close();
    }
}
