import java.util.*;

public class SolveJava {
    public static void main(String[] args){
        Scanner in = new Scanner(System.in);

        int ts = in.nextInt();
        while(ts-- > 0) {
            Long a, b, k;
            a = in.nextLong();
            b = in.nextLong();
            k = in.nextLong();
            Long l = ((k % 2 == 1 ? (k / 2) + 1 : k / 2) * a);
            Long r = (k / 2) * b;
            System.out.println(l - r);
        }

        in.close();
    }
}