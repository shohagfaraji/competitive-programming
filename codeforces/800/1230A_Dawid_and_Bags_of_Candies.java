import java.util.*;

public class SolveJava{
    public static void main(String args[]){
        Scanner in = new Scanner(System.in);
        
        int a[] = new int[4];
        
        for(int i = 0 ; i < 4 ; i++){
            a[i] = in.nextInt();
        }
        
        Arrays.sort(a);
        
        int x = a[0] + a[3];
        int y = a[1] + a[2];
        int z = a[0] + a[1] + a[2];
        
        if(x == y || z == a[3]) System.out.println("YES");
        else System.out.println("NO");
    }
}