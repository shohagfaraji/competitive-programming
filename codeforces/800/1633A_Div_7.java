import java.util.*;

public class SolveJava{
    public static void main(String args[]){
        Scanner in = new Scanner(System.in);
        
        int ts = in.nextInt();
        
        while(ts-- > 0){
            int n = in.nextInt();
        
            if(n % 7 == 0) System.out.println(n);
            else{
                int a, b, c;
                b = n / 10;
                b *= 10;
                a = b + 9;
                for(int i = 1 ; i < 10 ; i++){
                    c = b + i;
                    if(c % 7 == 0){
                        System.out.println(c);
                        break;
                    }
                }
            }
        }
    }
}