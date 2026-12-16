package applications;

import java.util.Date;
import java.text.ParseException;
import java.text.SimpleDateFormat;
import java.util.Scanner;

import entities.Guest;
import entities.Reservation;
import entities.Room;
import enums.ReservationStatus;
import enums.RoomType;

public class Program {
    public static void main(String[] args) throws ParseException {
        Reservation reservation = new Reservation();
        SimpleDateFormat sdf = new SimpleDateFormat("dd/MM/yyyy");
        Scanner sc = new Scanner(System.in);

        System.out.println("Enter guest data:");
        System.out.print("Name: ");
        String name = sc.next();
        System.out.print("Email: ");
        String email = sc.next();
        System.out.print("Birth date (DD/MM/YYYY): ");
        Date birthDate = sdf.parse(sc.next());

        Guest guest = new Guest(name, email, birthDate);
        System.out.println("Enter reservation data: ");
        System.out.print("Status: ");
        ReservationStatus Status = ReservationStatus.valueOf(sc.next());
        System.out.print("How many rooms in this reservation? ");
        int n = sc.nextInt();
        for(int i = 0; i <  n; i++){
            System.out.printf("\nEnter room #%d data:", i+1);
            System.out.print("Room number: ");
            int rmNumber = sc.nextInt();
            System.out.print("\nRoom type: ");
            RoomType type = RoomType.valueOf(sc.next());
            System.out.println("\nDaily rate: ");
            Double rate = sc.nextDouble();
            System.out.println("\nNights: ");
            int nights = sc.nextInt();
            Room room = new Room(rmNumber, type, rate);
        }
        System.out.println("RESERVATION SUMMARY: ");
        System.out.println(reservation);

    }
}
