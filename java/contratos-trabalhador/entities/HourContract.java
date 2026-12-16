package entities;

import java.util.Date;

public class HourContract {
    private Date date;
    private double valuePerHour;
    private Integer hours;

    public HourContract(){}

    public HourContract(Date moment, double valuePerHour, Integer hours) {
        this.date = moment;
        this.valuePerHour = valuePerHour;
        this.hours = hours;
    }


    public Date getMoment() {
        return date;
    }
    public void setMoment(Date moment) {
        this.date = moment;
    }
    public double getValuePerHour() {
        return valuePerHour;
    }
    public void setValuePerHour(double valuePerHour) {
        this.valuePerHour = valuePerHour;
    }
    public Integer getHours() {
        return hours;
    }
    public void setHours(Integer hours) {
        this.hours = hours;
    }
    public double totalValue(){
        return valuePerHour * hours;
    }
}
