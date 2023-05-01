import java.util.*;

public class SolveJava {
    public static void main(String[] args){
        Scanner in = new Scanner(System.in);

        String[] c = new String[6];
        for(int i = 0 ; i < 6 ; i++){
            c[i] = in.next();
        }
        for(int i = 1 ; i < 6 ; i++){
            if(c[0].charAt(0) == c[i].charAt(0) || c[0].charAt(1) == c[i].charAt(1)){
                System.out.println("YES");
                return;
            }
        }
        System.out.println("NO");
    }
}