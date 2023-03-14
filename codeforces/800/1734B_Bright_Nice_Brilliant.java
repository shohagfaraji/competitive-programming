import java.util.Scanner;

public class SolveJava {
    public static void main(String[] args){
        Scanner in = new Scanner(System.in);

        int ts = in.nextInt();
        while(ts-- > 0){
            int n = in.nextInt();
            for(int i = 0 ; i < n ; i++){
                for(int j = 0 ; j <= i ; j++){
                    if(j == 0 || j == i){
                        System.out.print("1");
                    }
                    else System.out.print("0");
                    if(j < i){
                        System.out.print(" ");
                    }
                }
                System.out.print("\n");
            }
        }
    }
}
