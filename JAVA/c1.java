import java.util.*;

public class c1 {

    public static List<List<Integer>> findSubarrays(int[] arr, int target) {
        // Map to store prefix sum -> list of indices where this sum occurred
        Map<Integer, List<Integer>> prefixMap = new HashMap<>();
        List<List<Integer>> result = new ArrayList<>();

        int prefixSum = 0;
        prefixMap.computeIfAbsent(0, k -> new ArrayList<>()).add(-1); // For subarrays starting at index 0

        for (int i = 0; i < arr.length; i++) {
            prefixSum += arr[i];

            // Check if (prefixSum - target) exists in map
            if (prefixMap.containsKey(prefixSum - target)) {
                for (int startIndex : prefixMap.get(prefixSum - target)) {
                    // Collect subarray from startIndex+1 to i
                    List<Integer> subarray = new ArrayList<>();
                    for (int j = startIndex + 1; j <= i; j++) {
                        subarray.add(arr[j]);
                    }
                    result.add(subarray);
                }
            }

            // Add current index to prefixMap
            prefixMap.computeIfAbsent(prefixSum, k -> new ArrayList<>()).add(i);
        }

        return result;
    }

    public static void main(String[] args) {
        int[] arr = {3, 4, -7, 1, 3, 3, 1, -4};
        int target = 0;

        List<List<Integer>> subarrays = findSubarrays(arr, target);
        System.out.println("Subarrays with sum = " + target + ":");
        for (List<Integer> sub : subarrays) {
            System.out.println(sub);
        }
    }
}
