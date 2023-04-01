import java.util.*;

public class solveJava {
    static int sum(int n){
        int t = n;
        while(n > 9){
            t = n;
            n = 0;
            while(t > 0){
                n += (t % 10);
                t /= 10;
            }
        }
        return n;
    }
    public static void main(String[] args){
        Scanner in = new Scanner(System.in);

        int n = in.nextInt();
        System.out.println(sum(n));
    }
}