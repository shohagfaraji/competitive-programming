import java.util.*;

public class SolveJava {
    public static void main(String[] args){
        Scanner in = new Scanner(System.in);

        int n = in.nextInt(), l = 0, r = 0;
        String s = in.next();
        for(int i = 0 ; i < n ; i++){
            if (s.charAt(i) == 'R') {
                r++;
            } else {
                l++;
            }
        }
        System.out.println(l+r+1);

        in.close();
    }
}