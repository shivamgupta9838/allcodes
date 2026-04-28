import java.util.*;

public class TCS_ques_1_using_prefixsum {
    public static List<List<Integer>> findSubarrays(int[] arr, int target) {
        Map<Integer, List<Integer>> prefixMap = new HashMap<>();
        List<List<Integer>> result = new ArrayList<>();

        int sum = 0;
        prefixMap.put(0, new ArrayList<>(Arrays.asList(-1)));  // base case

        for (int i = 0; i < arr.length; i++) {
            sum += arr[i];

            if (prefixMap.containsKey(sum - target)) {
                for (int start : prefixMap.get(sum - target)) {
                    result.add(Arrays.asList(start + 1, i));  // storing start and end indices
                }
            }

            // Store the current prefix sum and its index
            prefixMap.computeIfAbsent(sum, k -> new ArrayList<>()).add(i);
        }

        return result;
    }

    public static void main(String[] args) {
        int[] transactions = {3, 4, -7, 1, 3, 3, 1, -4};
        int target = 7;

        List<List<Integer>> subarrays = findSubarrays(transactions, target);
        System.out.println("Subarrays with sum = " + target + ":");
        for (List<Integer> indices : subarrays) {
            System.out.println("Start: " + indices.get(0) + ", End: " + indices.get(1));
        }
    }
}
