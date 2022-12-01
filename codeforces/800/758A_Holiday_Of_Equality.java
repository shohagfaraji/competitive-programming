import java.util.*;

public class SolveJava{
    public static void main(String args[]) {
        Scanner in = new Scanner(System.in);
        
        int n = in.nextInt(), mx;
        int a[] = new int[n];
        for(int i = 0 ; i < n ; i++){
            a[i] = in.nextInt();
        }
        mx = Arrays.stream(a).max().getAsInt();
        int s = 0;
        for(int i = 0 ; i < n ; i++){
            s += mx - a[i];
        }
        System.out.println(s);
    }
}