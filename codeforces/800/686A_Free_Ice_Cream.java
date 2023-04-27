import java.util.*;

public class SolveJava {
    public static void main(String[] args){
        Scanner in = new Scanner(System.in);

        Long n, x;
        n = in.nextLong();
        x = in.nextLong();
        Long k = 0L;
        for(int i = 0 ; i < n ; i++){
            char c;
            int d;
            c = in.next().charAt(0);
            d = in.nextInt();
            if(c == '+') x += d;
            else {
                if ((d <= x)) {
                    x -= d;
                } else {
                    k++;
                }
            }
        }
        System.out.println(x+" "+k);
    }
}