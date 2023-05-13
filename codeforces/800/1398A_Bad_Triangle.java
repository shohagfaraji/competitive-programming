import java.util.*;

public class SolveJava {
    public static void main(String[] args){
        Scanner in = new Scanner(System.in);

        int ts = in.nextInt();
        while(ts-- > 0) {
            int n = in.nextInt();
            int[] a = new int[n];
            for(int i = 0 ; i < n ; i++){
                a[i] = in.nextInt();
            }
            if(a[0] + a[1] > a[n-1]){
                System.out.println("-1");
            } else {
                System.out.println(1+" "+2+" "+n);
            }
        }

        in.close();
    }
}