import java.util.*;

public class SolveJava {
    public static void main(String[] args){
        Scanner in = new Scanner(System.in);

        int n = in.nextInt(), m, c = 0;
        m = in.nextInt();
        int N = (int) Math.sqrt(Math.max(n,m));
        for(int i = 0 ; i <= N ; i++){
            int j = n - i * i;
            if(j >= 0 && m == j * j + i) c++;
        }
        System.out.println(c);

        in.close();
    }
}