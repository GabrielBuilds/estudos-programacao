package entities;

public class Stock {
    private String name;
    private double price;
    private int quantity;

    public String getName() {
        return name;
    }

    public void setName(String name) {
        this.name = name;
    }

    public double getPrice() {
        return price;
    }

    public void setPrice(double price) {
        this.price = price;
    }

    public int getQuantity() {
        return quantity;
    }

    public void setQuantity(int quantity) {
        this.quantity = quantity;
    }

    public void addStock(int amount) {
        if (amount > 0) {
            quantity += amount;
        }
    }

    public void removeStock(int amount) {
        if (amount > 0) {
            quantity -= amount;
        }
    }

    public double totalValueInStock() {
        return price * quantity;
    }

    public String toString() {
        return String.format(
                "%s, $%.2f, %d units, Total: $%.2f",
                name, price, quantity, totalValueInStock());
    }
}
