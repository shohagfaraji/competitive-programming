import java.util.*;

public class Solvejava {
    public static void main(String[] args) {
        Scanner in = new Scanner(System.in);
        
        int ts = in.nextInt();
        while(ts-- > 0){
            int x = in.nextInt(), y = in.nextInt(), ck = 0;
            int s = 2 * (x - y);
            System.out.println(s);
            for(int i = y ; i <= x ; i++){
                System.out.print(i + " ");
            }
            for(int i = x - 1 ; i > y ; i--){
                System.out.print(i + " ");
            }
            System.out.print("\n");
        }
    }
}