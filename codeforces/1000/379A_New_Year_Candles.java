import java.util.*;
import java.lang.*;

public class SolveJava{
    public static void main(String args[]){
        Scanner in = new Scanner(System.in);
        
        int x = in.nextInt();
        int y = in.nextInt();
        
        int z = (x * y - 1) / (y - 1);
        
        System.out.println(z);
    }
}
