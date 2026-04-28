import java.util.*;

public class TCS_ques_1_using_brute_force {
    public static List<List<Integer>> findSubarrays(int[] arr, int target) {
        List<List<Integer>> result = new ArrayList<>();

        int sum;

        for (int i = 0; i < arr.length; i++) {
            sum =0;

            for(int j=i;j<arr.length;j++){
                sum+=arr[j];
                if(target==sum){
                    result.add(Arrays.asList(i,j));
                }
            }

        }

        return result;
    }

    public static void main(String[] args) {
        int[] transactions = {3, 4, -7, 1, 3, 3, 1, -4};
        int target = 7;

        List<List<Integer>> subarrays = findSubarrays(transactions, target);
        System.out.println("Subarrays with sum = " + target + ":");
        for (List<Integer> indices : subarrays) {
            int start = indices.get(0), end = indices.get(1);
            System.out.print("Start: " + start + ", End: " + end + " => Subarray: ");
            for (int k = start; k <= end; k++) {
                System.out.print(transactions[k] + " ");
            }
            System.out.println();
        }   
    }
}
