import java.util.Scanner;

public class Main {
    public static void main(String[] args) {
        Scanner in = new Scanner(System.in);
        int n = in.nextInt();
        System.out.printf("%.0f", n % 2 == 1 ? 0 : Math.pow(2, n / 2));
    }
}