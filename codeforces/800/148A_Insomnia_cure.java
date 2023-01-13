import java.util.*;

public class SolveJava{
    public static void main(String[] args){
        Scanner in = new Scanner(System.in);
        
        int k, l, m, n, d, c = 0;
        k = in.nextInt();
        l = in.nextInt();
        m = in.nextInt();
        n = in.nextInt();
        d = in.nextInt();
        for(int i = 1 ; i <= d ; i++){
            if(i % k != 0 && i % l != 0 && i % m != 0 && i % n != 0) c++;
        }
        System.out.println(d - c);
    }
}