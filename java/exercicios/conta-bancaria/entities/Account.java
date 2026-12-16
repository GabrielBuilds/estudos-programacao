package entities;

public class Account {
    private int acNumber;
    public String acName;
    public char yorn;
    public double iniValue;
    public double deposit;
    public double withdraw;
    

    public int getAcNumber() {
        return acNumber;
    }

    public void setAcNumber(int acNumber) {
        this.acNumber = acNumber;
    }

    public double total() {
        return iniValue + deposit;
    }

    public double tax() {
        return total() - withdraw - 5;
    }

    public String toString() {
        return "Account: " + acNumber + ", Holder: " + acName + ", Balance: $" + total();
    }
    public String toTaxString() {
        return "Account: " + acNumber + ", Holder: " + acName + ", Balance: $" + tax();
    }
    
}
