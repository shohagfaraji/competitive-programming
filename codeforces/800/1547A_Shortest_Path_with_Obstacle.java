import java.util.*;

public class SolveJava {
    public static void main(String[] args){
        Scanner in = new Scanner(System.in);

        int ts = in.nextInt();
        while(ts-- > 0) {
            int Xa, Ya, Xb, Yb, Xf, Yf;
            Xa = in.nextInt(); Ya = in.nextInt();
            Xb = in.nextInt(); Yb = in.nextInt();
            Xf = in.nextInt(); Yf = in.nextInt();
            int c = 0;
            if (Xa == Xb) {
                int mn = Math.min(Ya, Yb), mx;
                mx = (Ya + Yb) - mn;
                for (int i = mn ; i < mx ; i++) {
                    if (Xa == Xf && i == Yf) {
                        c += 3;
                        continue;
                    }
                    c++;
                }
            } else if (Ya == Yb) {
                int mn = Math.min(Xa, Xb), mx;
                mx = (Xa + Xb) - mn;
                for (int i = mn ; i < mx ; i++) {
                    if (Ya == Yf && i == Xf) {
                        c += 3;
                        continue;
                    }
                    c++;
                }
            } else c = Math.abs(Xa - Xb) + Math.abs(Ya - Yb);
            System.out.println(c);
        }

        in.close();
    }
}