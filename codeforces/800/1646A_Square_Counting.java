import java.util.*;

public class Solve {
    public static void main(String[] args){
        Scanner in = new Scanner(System.in);

        int ts = in.nextInt();
        while(ts-- > 0){
            Long n, s;
            n = in.nextLong();
            s = in.nextLong();
            System.out.println(s / (n * n));
        }
    }
}
