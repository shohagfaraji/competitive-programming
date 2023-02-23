import java.util.Scanner;

public class SolveJava {
    public static void main(String[] args) {
        Scanner in = new Scanner(System.in);

        int ts = in.nextInt();
        while(ts-- > 0){
            int n, m, s;
            n = in.nextInt();
            m = in.nextInt();
            s = -m;
            for(int i = 0 ; i < n ; i++){
                int t = in.nextInt();
                s += t;
            }
            System.out.println(s < 0 ? 0 : s);
        }
    }
}