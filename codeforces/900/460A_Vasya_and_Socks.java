import java.util.Scanner;

public class SolveJava {
    public static void main(String[] args){
        Scanner in = new Scanner(System.in);

        int n, m, c;
        n = in.nextInt();
        m = in.nextInt();
        c = n + (n / m);
        int x;
        x = n / m;
        x += n % m;
        while(x / m > 0){
            c += (x / m);
            x = (x / m) + (x % m);
        }
        System.out.println(c);
    }
}
