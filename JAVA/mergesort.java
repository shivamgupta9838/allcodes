class Sort {
    public void mergesortalgo(int arr[], int left, int right) {
        if (left >= right)
            return;

        int mid = (left + right) / 2;

        mergesortalgo(arr, left, mid);
        mergesortalgo(arr, mid + 1, right);

        merge(arr, left, mid, right);
    }

    public void merge(int arr[], int left, int mid, int right) {
        int merged[] = new int[right - left + 1];

        int i = left, j = mid + 1, k = 0;

        while (i <= mid && j <= right) {
            if (arr[i] <= arr[j])
                merged[k++] = arr[i++];
            else
                merged[k++] = arr[j++];
        }

        while (i <= mid)
            merged[k++] = arr[i++];
        while (j <= right)
            merged[k++] = arr[j++];

        for (int x = 0; x < merged.length; x++) {
            arr[x + left] = merged[x];
        }
    }
}

class mergesort {

    public static void main(String[] args) {
        int arr[] = { 6, 3, 1, 2, 4 };
        Sort s1 = new Sort();
        s1.mergesortalgo(arr, 0, arr.length - 1);

        for (int i = 0; i < arr.length; i++) {
            System.out.print(arr[i] + "\t");
        }
    }

}