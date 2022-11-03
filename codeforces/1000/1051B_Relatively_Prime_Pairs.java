import java.util.*;

public class SolveJava{
    public static void main(String args[]) {
        Scanner in = new Scanner(System.in);
        
        Long l, r;
        l =  in.nextLong();
        r =  in.nextLong();
        
        System.out.println("YES");
        
        for(Long i = l ; i <= r ; i++){
            System.out.println(i + " " + ++i);   
        }
    }
}