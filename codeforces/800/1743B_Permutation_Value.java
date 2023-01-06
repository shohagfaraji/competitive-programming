import java.util.*;

public class SolveJava {
    public static void main(String[] args) {
        Scanner in = new Scanner(System.in);
        int ts = in.nextInt();
        while(ts-- > 0){
            int n = in.nextInt();
            System.out.print(1);
            for(int i = n ; i > 1 ; i--){
                System.out.print(" " + i);
            }
            System.out.print("\n");
        }
    }
}
