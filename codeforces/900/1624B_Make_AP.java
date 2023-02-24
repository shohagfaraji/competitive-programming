import java.util.Scanner;

public class SolveJava {
    public static void main(String[] args) {
        Scanner in = new Scanner(System.in);

        int ts = in.nextInt();
        while(ts-- > 0) {
            int a, b, c;
            a = in.nextInt();
            b = in.nextInt();
            c = in.nextInt();
            boolean ck = false;
            if (a - b == b - c || c - b == b - a) ck = true;
            else{
                int x = b - (c - b);
                if(x >= a && x % a == 0 && x != 0) ck = true;
                if(ck == false){
                    int y = a + (c - a) / 2;
                    if(y >= b && (c - a) % 2 == 0 && y % b == 0 && y != 0) ck = true;
                }
                if(ck == false){
                    int z = 2 * b - a;
                    if(z >= c && z % c == 0 && z != 0) ck = true;
                }
            }
            System.out.println(ck ? "YES" : "NO");
        }
    }
}