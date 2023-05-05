import java.util.*;

public class solveJava {
    public static void main(String[] args){
        Scanner in = new Scanner(System.in);

        String s, t;
        s = in.next();
        t = in.next();
        int n = t.length(), m = s.length(), c = 1;
        for(int i = 0 , j = 0 ; i < n ; i++){
            if(t.charAt(i) == s.charAt(j)){
                c++;
                j++;
            }
        }
        System.out.println(c);

        in.close();
    }
}