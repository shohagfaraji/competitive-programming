import java.util.Scanner;

public class SolveJava {
    public static void main(String[] args) {
        Scanner in = new Scanner(System.in);

        int ts = in.nextInt();
        while(ts-- > 0) {
            String s = in.next();
            int c = 0, n = s.length();
            for(int i = 0 ; i < n ; i++) {
                if(s.charAt(i) == '1') c++;
            }
            int x = n - c;
            int y = Math.min(x, c);
            System.out.println(c == x ? c - 1 : y);
        }
        in.close();
    }
}