import java.util.*;

public class SolveJava {
    public static void main(String[] args){
        Scanner in = new Scanner(System.in);

        int ts = in.nextInt();
        while(ts-- > 0) {
            String s = in.next();
            System.out.println(s.length());
        }

        in.close();
    }
}