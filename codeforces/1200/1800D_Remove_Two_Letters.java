import java.util.*;

public class solveJava {
    public static void main(String[] args){
        Scanner in = new Scanner(System.in);

        int ts = in.nextInt();
        while(ts-- > 0){
            int n = in.nextInt();
            String s = in.next();
            int ans = n - 1;
            for(int i = 0 ; i < n - 2 ; i++){
                if(s.charAt(i) == s.charAt(i + 2)) ans--;
            }
            System.out.println(ans);
        }
    }
}