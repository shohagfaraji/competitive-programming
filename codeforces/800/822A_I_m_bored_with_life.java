import java.util.*;

public class SolveJava {
    public static void main(String[] args){
        Scanner in = new Scanner(System.in);

        Long A, B, s = 1L;
        A = in.nextLong();
        B = in.nextLong();
        for(int i = 2 ; i <= Math.min(A, B) ; i++){
            s *= i;
        }
        System.out.println(s);
        
        in.close();
    }
}