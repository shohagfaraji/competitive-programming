import java.util.*;

public class SolveJava {
    public static void main(String[] args){
        Scanner in = new Scanner(System.in);

        int ts = in.nextInt();
        while(ts-- > 0){
            int n = in.nextInt(), mn = 101, mx = -1, mnx = 0, mxx = 0;
            int[] a = new int[n];
            for(int i = 0 ; i < n ; i++){
                a[i] = in.nextInt();
                if(a[i] > mx){
                    mx = a[i];
                    mxx = i;
                }
                if (a[i] < mn){
                    mn = a[i];
                    mnx = i;
                }
            }
            int l = Math.max(mnx, mxx) + 1;
            int r = n - Math.min(mnx, mxx);
            int bothSide = Math.min(mnx, mxx) + (n - Math.max(mnx, mxx) + 1);
            System.out.println(Math.min(bothSide, (Math.min(l, r))));
        }
    }
}