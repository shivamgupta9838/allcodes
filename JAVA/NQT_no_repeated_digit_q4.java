import java.util.*;

class findnum {
    static List<Integer> fnum(int a1,int a2){
        Set<Integer> s1= new HashSet<>();
        List<Integer> res= new ArrayList<>();
        for(int i=a1;i<a2;i++){
            int cnum=i, index=0;
            while(cnum>0){
                s1.add(cnum%10);
                cnum/=10;
                index++;
            }
            // System.out.println(s1.size()+"  " +index);
            if(s1.size()==index){
                res.add(i);
            }
            s1.clear();
        }
        return res;
    }
}

class NQT_no_repeated_digit_q4 {
    public static void main(String[] args) {
        int i1=213;
        int i2=240;


        List<Integer> l1= findnum.fnum(i1,i2);

        l1.forEach(k-> System.out.println(k));
        // System.out.println(l1.size());
    }
}
