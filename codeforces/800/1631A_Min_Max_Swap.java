import java.util.*;

public class SolveJava {
    public static void main(String[] args){
        Scanner in = new Scanner(System.in);

        int ts = in.nextInt();
        while(ts-- > 0) {
            int n = in.nextInt();
            int[] a = new int[n], b = new int[n];
            for(int i = 0 ; i < n ; i++){
                a[i] = in.nextInt();
            }
            for(int i = 0 ; i < n ; i++){
                b[i] = in.nextInt();
            }
            int mxA = -1, mxB = -1;
            for(int i = 0 ; i < n ; i++){
                if(a[i] > b[i]){
                    int t = a[i];
                    a[i] = b[i];
                    b[i] = t;
                }
                mxA = Math.max(mxA, a[i]);
                mxB = Math.max(mxB, b[i]);
            }
            System.out.println(mxA * mxB);
        }

        in.close();
    }
}