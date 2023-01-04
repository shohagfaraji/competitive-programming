import java.util.*;

public class SolveJava {
    public static void main(String[] args) {
        Scanner in = new Scanner(System.in);
        int n = in.nextInt(), c = 0, p = 0;
        for(int i = 0 ; i < n ; i++){
            int m = in.nextInt();
            if(m > 0){
                p += m;
            }
            else if(p > 0) p--;
            else if(p < 1 && m < 0) c++;
        }
        System.out.println(c);
    }
}
