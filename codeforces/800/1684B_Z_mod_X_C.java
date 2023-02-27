import java.util.Scanner;

public class SolveJava {
    public static void main(String[] args) {
        Scanner in = new Scanner(System.in);

        int ts = in.nextInt();
        while(ts-- > 0) {
            Long a, b, c;
            a = in.nextLong();
            b = in.nextLong();
            c = in.nextLong();
            System.out.println((a+b+c) + " " + (b+c) + " " + c);
        }
    }
}