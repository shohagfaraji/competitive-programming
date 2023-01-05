import java.util.*;

public class SolveJava {
    public static void main(String[] args) {
        Scanner in = new Scanner(System.in);
        int ts = in.nextInt();
        while(ts-- > 0){
            int n = in.nextInt(), c = 0;
            if(n < 10) System.out.println(n);
            else{
                for(int i = 1 ; i <= n ; i = i * 10 + 1){
                    for(int j = 1 ; j <= 9 ; j++){
                        if(i * j <= n) c++;
                    }
                }
                System.out.println(c);
            }
        }
    }
}
