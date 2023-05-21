import java.util.*;

public class SolveJava {
    public static void main(String[] args){
        Scanner in = new Scanner(System.in);

        int ts = in.nextInt();
        while(ts-- > 0) {
            int n = in.nextInt(), mn = Integer.MAX_VALUE;
            int a[] = new int[n];
            for(int i = 0 ; i < n ; i++){
                a[i] = in.nextInt();
                mn = Math.min(mn, a[i]);
            }
            int c = 0;
            for(int i = 0 ; i < n ; i++){
                if(mn != a[i]) c++;
            }
            System.out.println(c);
        }
        
        in.close();
    }
}