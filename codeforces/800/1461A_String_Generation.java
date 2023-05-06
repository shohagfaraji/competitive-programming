import java.util.*;

public class SolveJava {
    public static void main(String[] args){
        Scanner in = new Scanner(System.in);

        int ts = in.nextInt();
        while(ts-- > 0){
            int n, k;
            n = in.nextInt();
            k = in.nextInt();
            k = n;
            for(char i = 'a' ; k-- > 0 ; i++){
                System.out.print(i);
                if(i == 'c') i -= 3;
            }
            System.out.println();
        }
        in.close();
    }
}