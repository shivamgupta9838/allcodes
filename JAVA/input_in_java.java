import java.io.*;
import java.util.Scanner;

class input_in_java{
    static BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
    public static void main(String args[]){

        //input using console- specialised for input from console
        Console c= System.console();
        String name= c.readLine();  //'System.console().readLine()' can be written in place of 'c.readLine()'

        //input using BufferedReader- specialised for input from anywhere like 'file' or console
        // try{
        // String str =br.readLine();
        // System.out.println(str);}
        // catch (Exception e) {
        // }

        // //scanner input
        // Scanner sc = new Scanner(System.in);
        // String str= sc.nextLine();
        // System.out.println(str);
    }
}