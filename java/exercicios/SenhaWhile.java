package estruturasrepetitivas;
import java.util.Scanner;

public class SenhaWhile {
    public static void main(String[] args){
        Scanner sc = new Scanner(System.in);
        int password;

        System.out.println("TYPE YOU PASSWORD");
        password = sc.nextInt();    
        
        while(password != 1234){
            System.out.println("INCORRECT PASSWORD!");
            password = sc.nextInt();  
        }
        System.out.println("CORRECT PASSWORD");
        sc.close();
    }

}
