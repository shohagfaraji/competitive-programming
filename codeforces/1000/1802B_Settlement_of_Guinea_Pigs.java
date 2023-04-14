import java.util.*;

public class SolveJava {
    public static void main(String[] args){
        Scanner in = new Scanner(System.in);

        int ts = in.nextInt();
        while(ts-- > 0){
            int n = in.nextInt();
            int un = 0, kn = 0, ans = 0;
            for(int i = 0 ; i < n ; i++){
                int x = in.nextInt();
                if(x == 1) un++;
                else{
                    kn += un;
                    un = 0;
                }
                ans = Math.max(ans, un + (kn > 0 ? (kn / 2) + 1 : 0));
            }
            System.out.println(ans);
        }
    }
}