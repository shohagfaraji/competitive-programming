import java.util.*;

public class SolveJava{
    public static void main(String[] args){
        Scanner in = new Scanner(System.in);
        
        int n = in.nextInt(), p = 0, q = 0, r = 0;
        int ar[] = new int[n];
        int a[] = new int[n];
        int b[] = new int[n];
        int c[] = new int[n];
        for(int i = 0 ; i < n ; i++){
            ar[i] = in.nextInt();
            if(ar[i] == 1){
                a[p] = i + 1;
                p++;
            }
            else if(ar[i] == 2){
                b[q] = i + 1;
                q++;
            }
            else{
                c[r] = i + 1;
                r++;
            }
        }
        int mx = Math.min(p, Math.min(q, r));
        System.out.println(mx);
        for(int i = 0 ; i < mx ; i++){
            System.out.println(a[i] + " " + b[i] + " " + c[i]);
        }
    }
}