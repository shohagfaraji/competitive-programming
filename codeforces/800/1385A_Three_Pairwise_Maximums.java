import java.util.*;

public class SolveJava{
    public static void main(String args[]){
        Scanner in = new Scanner(System.in);
        
        int ts = in.nextInt();
        
        while(ts-- > 0){
            int a[] = new int[3];
            a[0] = in.nextInt();
            a[1] = in.nextInt();
            a[2] = in.nextInt();
        
            Arrays.sort(a);
        
            if(a[0] == a[1] && a[1] == a[2]) System.out.println("YES\n" + a[0] + " " + a[1] + " " + a[2]);
            else if(a[1] == a[2] && a[1] != a[0]){
                System.out.println("YES\n" + a[0] + " 1 " + a[2]);
            }
            else System.out.println("NO\n");
        }
    }
}