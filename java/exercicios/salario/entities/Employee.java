package entities;

public class Employee {

    public String Name;
    public double GrossSalary;
    public double tax;

    public double netSalary() {
        return GrossSalary - tax;
    }

    public void IncreaseSalary(double percentage) {
        GrossSalary += GrossSalary * (tax / 100);
    }

    public String toString() {
        return Name + ", $ " + String.format("%.2f", netSalary());
    }
}
