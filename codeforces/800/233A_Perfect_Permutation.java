import java.util.*;

public class solveJava {
    public static void main(String[] args){
        Scanner in = new Scanner(System.in);

        int n = in.nextInt();
		if(n % 2 == 0){
		    for(int i=1;i<=n;i+=2)
		    System.out.print((i+1)+" "+(i)+" ");
		}
		else System.out.print(-1);
		System.out.println();
    }
}