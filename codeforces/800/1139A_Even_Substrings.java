import java.util.*;

public class solveJava {
    public static void main(String[] args){
        Scanner in = new Scanner(System.in);
        Long n = in.nextLong(), S = 0L, c = 0L;
        String s = in.next();
        for(int i = 0 ; i < n ; i++){
            int m = s.charAt(i) - 48;
            if(m % 2 == 0){
                c++;
                S += i;
            }
        }
        System.out.println(S+c);
    }
}