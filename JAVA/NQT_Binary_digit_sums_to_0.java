import java.util.*;


public class NQT_Binary_digit_sums_to_0 {

    public static List<List<Integer>> targetedsum(int[] arr) {
        Map<Integer,Integer> prefixmap=new HashMap<>();
        List<List<Integer>> result=new ArrayList<>();

        prefixmap.put(0, -1);
        int allsum=0;

        for(int i=0;i<arr.length;i++){
            allsum+=arr[i];
            if(prefixmap.containsKey(allsum)){
                List<Integer> subarray=new ArrayList<>();
                for(int j=prefixmap.get(allsum)+1;j<=i;j++){
                    subarray.add(arr[j]==-1? 0:1);
                }
                result.add(subarray); 
            }
            if(!prefixmap.containsKey(allsum)){
                prefixmap.put(allsum, i);
            }
        }
        
        return result;
    }

    public static void main(String[] args) {
        int arr[]={1,0,1,1,0,1,1,0,0,0};
        for(int i=0;i<arr.length;i++)
            if(arr[i]==0)
                arr[i]=-1;
        List<List<Integer>> res;
        res=targetedsum(arr);
        for (List<Integer> list : res) {
            for (int num : list) {
                System.out.print(num+"\t");
            }
            System.out.println();
        }
    }
}
