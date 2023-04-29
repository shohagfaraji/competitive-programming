import java.util.*;

public class SolveJava {
    public static void main(String[] args){
        Scanner in = new Scanner(System.in);

        int ts = in.nextInt();
        while(ts-- > 0){
            String a, b, c;
            a = in.next();
            b = in.next();
            c = in.next();
            int n = a.length();
            boolean ck = false;
            for(int i = 0 ; i < n ; i++){
                if(a.charAt(i) != c.charAt(i) && b.charAt(i) != c.charAt(i)){
                    ck = true;
                    break;
                }
            }
            System.out.println(ck ? "NO" : "YES");
        }
    }
}