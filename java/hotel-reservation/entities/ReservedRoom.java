package entities;

public class ReservedRoom {
   private Integer nights;
   private Double dailyRate;

   public ReservedRoom(){}

   public ReservedRoom(Integer nights, Double dailyRate) {
    this.nights = nights;
    this.dailyRate = dailyRate;
   }

   public Integer getNights() {
    return nights;
   }

   public void setNights(Integer nights) {
    this.nights = nights;
   }

   public Double getDailyRate() {
    return dailyRate;
   }

   public void setDailyRate(Double dailyRate) {
    this.dailyRate = dailyRate;
   }
   public Double subTotal(){
    return dailyRate * nights;
   }
}
