package entities;

import java.text.SimpleDateFormat;
import java.util.ArrayList;
import java.util.Date;
import java.util.List;

import enums.ReservationStatus;

public class Reservation {
    private static SimpleDateFormat sdf = new SimpleDateFormat("dd/MM/yyyy HH:mm:ss");
    private Date checkin;
    private ReservationStatus status;
    private ArrayList<ReservedRoom> rooms = new ArrayList();

    private Guest guest;

    public Reservation() {
    }

    public Reservation(Date checkin, ReservationStatus status, ArrayList<ReservedRoom> rooms, Guest guest) {
        this.checkin = checkin;
        this.status = status;
        this.rooms = rooms;
        this.guest = guest;
    }

    public Date getCheckin() {
        return checkin;
    }

    public void setCheckin(Date checkin) {
        this.checkin = checkin;
    }

    public ReservationStatus getStatus() {
        return status;
    }

    public void setStatus(ReservationStatus status) {
        this.status = status;
    }

    public void addRoom(ReservedRoom r) {
        rooms.add(r);
    }

    public void removeRoom(ReservedRoom r) {
        rooms.remove(r);
    }

    public Guest getGuest() {
        return guest;
    }

    public void setGuest(Guest guest) {
        this.guest = guest;
    }

    public double total() {
        double sum = 0;
        for (ReservedRoom r : rooms) {
            sum = sum += r.subTotal();
        }
        return sum;
    }

    @Override
    public String toString() {
        StringBuilder sb = new StringBuilder();
        sb.append("Reservation moment: ");
        sb.append(sdf.format(checkin) + "\n");
        sb.append("Reservation status: ");
        sb.append(status + "\n");
        sb.append("Guest:");
        sb.append(guest);
        sb.append("\nReserved Rooms:");
        return sb.toString();
    }

}
