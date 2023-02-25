import java.util.Arrays;
import java.util.Scanner;

public class Main {
    public static void main(String[] args) {
        Scanner in = new Scanner(System.in);

        int ts = in.nextInt();
        while(ts-- > 0) {
            int n, c = 0;
            n = in.nextInt();
            int a[] = new int[n+2];
            a[0] = 0;
            for(int i = 1 ; i <= n ; i++){
                a[i] = in.nextInt();
            }
            a[n+1] = 1440;
            for(int i = n + 1 ; i > 0 ; i--){
                if(a[i] - a[i-1] >= 120 && a[i] - a[i-1] < 240) c++;
                else if(a[i] - a[i-1] >= 240){
                    c += 2;
                    break;
                }
            }
            System.out.println(c > 1 ? "YES" : "NO");
        }
    }
}