import java.util.*;

public class SolveJava {
    public static void main(String[] args){
        Scanner in = new Scanner(System.in);

        int q = in.nextInt();
        while(q-- > 0) {
            Long n = in.nextLong();
            if((n & 1) == 1) n += 1;
            System.out.println(Math.max(6L, n) / 2 * 5);
        }

        in.close();
    }
}