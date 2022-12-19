import java.util.*;

public class SolveJava{
    public static void main(String args[]) {
        Scanner in = new Scanner(System.in);
        
        int ts = in.nextInt();
        while(ts-- > 0){
            long n = in.nextLong();
            if(n % 2050 != 0) System.out.println(-1);
            else{
                int s = 0;
                Long m = n / 2050;
                while(m > 0){
                    s += m % 10;
                    m /= 10;
                }
                System.out.println(s);
            }
        }
    }
}