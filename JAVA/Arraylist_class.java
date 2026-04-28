import java.util.*;

public class Arraylist_class{
    public static void main(String arg[]){
        ArrayList<Integer> list = new ArrayList<Integer>();
        Numberinglist(list);
        int total=0;
        Iterator<Integer> iter=list.iterator();
        while(iter.hasNext()){
            Integer val=iter.next();
            total=total+val;
        }
        System.out.println("The Total amount is "+total);
    }
    private static void Numberinglist(ArrayList<Integer> list){
        list.add(1);
        list.add(Integer.valueOf(2));
        // String str="23";
        // Integer.parseInt(str);
    }
}