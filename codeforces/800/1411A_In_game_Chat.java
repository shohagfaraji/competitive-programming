import java.util.*;
import java.io.*;

public class SolveJava{
    public static void main(String args[]) {
        Scanner in = new Scanner(System.in);
        
        int t = in.nextInt();
        
        while(t-- > 0){
            int n = in.nextInt(), m, c = 0;
            
            String s = in.next();
            
            for(int i = n-1 ; i >= 0 ; i--){
                if(s.charAt(i) == ')') c++;
                else break;
            }
            
            m = n - c;
            
            System.out.println(c > m ? "YES" : "NO");
        }
    }
}