import java.util.*;

public class SolveJava {
    public static void main(String[] args){
        Scanner in = new Scanner(System.in);

        int ts = in.nextInt();
        while(ts-- > 0) {
            int n = in.nextInt();
            String s = in.next();
            char mn = 'z';
            int idx = -1;
            for(int i = 0 ; i < n ; i++){
                if(mn >= s.charAt(i)){
                    mn = s.charAt(i);
                    idx = i;
                }
            }
            String ans = mn+s.substring(0, idx)+s.substring(idx+1);
            System.out.println(ans);
        }

        in.close();
    }
}