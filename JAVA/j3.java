
public class j3 {
    public static void main(String[] args) {

        int arr[] = { 12, 32, 1, 32, 113, 13 };
        int min, temp;
        for (int i = 0; i < arr.length; i++) {
            min = i;
            for (int j = i; j < arr.length; j++) {
                if (arr[j] < arr[min])
                    min = j;
            }
            temp = arr[i];
            arr[i] = arr[min];
            arr[min] = temp;
        }

        for (int i : arr) {
            System.out.print(i + "\t");
        }

    }
}
