import java.util.*;

public class SolveJava {
    public static void main(String[] args){
        Scanner in = new Scanner(System.in);

        int ts = in.nextInt();
        while(ts-- > 0) {
            int n, a, b, c, d;
            n = in.nextInt();
            a = in.nextInt();
            b = in.nextInt();
            c = in.nextInt();
            d = in.nextInt();
            int v[] = new int[4];
            v[0] = (a - b) * n;
            v[1] = (a + b) * n;
            v[2] = c - d;
            v[3] = c + d;
            boolean ck = false;
            ck |= (v[0] <= v[2] && v[2] <= v[1]);
            ck |= (v[0] <= v[3] && v[3] <= v[1]);
            ck |= (v[2] <= v[0] && v[0] <= v[3]);
            ck |= (v[2] <= v[1] && v[1] <= v[3]);
            System.out.println(ck ? "YES" : "NO");
        }

        in.close();
    }
}