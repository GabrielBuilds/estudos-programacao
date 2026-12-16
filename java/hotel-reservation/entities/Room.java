package entities;

import enums.RoomType;

public class Room {
    private Integer number;
    private RoomType type;
    private Double dailyRate;

    public Room(){}

    public Room(Integer number, RoomType type, Double dailyRate) {
        this.number = number;
        this.type = type;
        this.dailyRate = dailyRate;
    }

    public Integer getNumber() {
        return number;
    }

    public void setNumber(Integer number) {
        this.number = number;
    }

    public RoomType getType() {
        return type;
    }

    public void setType(RoomType type) {
        this.type = type;
    }

    public Double getDailyRate() {
        return dailyRate;
    }

    public void setDailyRate(Double dailyRate) {
        this.dailyRate = dailyRate;
    }

    
}
