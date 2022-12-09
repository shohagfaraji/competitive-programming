import java.util.*;

public class SolveJava{
    public static void main(String args[]) {
        Scanner in = new Scanner(System.in);
        
        int n = in.nextInt(), i = 0, c = 0;
        while(i <= n){
            c++;
            i += (c * (c + 1)) / 2;
        }
        System.out.println(c - 1);
    }
}