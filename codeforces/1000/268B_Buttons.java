import java.util.*;
import java.lang.Math;

public class SolveJava{
    public static void main(String args[]){
        Scanner in = new Scanner(System.in);
        
        int n = in.nextInt(), s = 0;
        
        for(int i = 1 ; i < n ; i++){
            s += (n - i) * i;
        }
        
        System.out.println(s + n);
    }
}
