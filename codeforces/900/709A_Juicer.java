import java.util.*;

public class SolveJava {
    public static void main(String[] args){
        Scanner in = new Scanner(System.in);

        int n, b, d;
        n = in.nextInt();
        b = in.nextInt();
        d = in.nextInt();
        Long s = 0L;
        int c = 0;
        for(int i = 0 ; i < n ; i++){
            int t = in.nextInt();
            if(t <= b) s += t;
            if(s > d){
                c++;
                s = 0L;
            }
        }
        System.out.println(c);

        in.close();
    }
}