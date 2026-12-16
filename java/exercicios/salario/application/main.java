package application;

import java.util.Scanner;

import entities.Employee;

public class main {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);

        Employee emp = new Employee();

        System.out.println("Name: ");
        emp.Name = sc.next();
        System.out.println("Gross salary:");
        emp.GrossSalary = sc.nextDouble();
        System.out.println("Tax: ");
        emp.tax = sc.nextDouble();

        System.out.println("Employee: " + emp.Name + ", $" + emp.GrossSalary);
        System.out.println("Which percentage to increase salary? ");
        double percentage = sc.nextDouble();
        emp.IncreaseSalary(percentage);

        System.out.println("Update data: " + emp);
        sc.close();

    }
}
