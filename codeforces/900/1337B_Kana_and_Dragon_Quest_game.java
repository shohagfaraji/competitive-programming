import java.util.*;

public class SolveJava {
    public static void main(String[] args){
        Scanner in = new Scanner(System.in);

        int ts = in.nextInt();
        while(ts-- > 0){
            int x, n, m;
            x = in.nextInt();
            n = in.nextInt();
            m = in.nextInt();
            while(x >= 20 && n > 0){
                x = (x / 2) + 10;
                n--;
            }
            System.out.println((x <= 10 * m) ? "YES" : "NO");
        }
        in.close();
    }
}