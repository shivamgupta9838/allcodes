import java.io.*;
import java.util.*;
import java.lang.*;
import java.text.*;

class a1 {
  public static void main(String str[]) throws IOException {
    // List l1= New LinkedList();
    Scanner sc = new Scanner(System.in);
    // BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
    // // Float st = sc.nextFloat();
    // DecimalFormat dc = new DecimalFormat("#.##");
    // Float st = Float.parseFloat(br.readLine());
    // String strf = dc.format(st);
    // float flt = Float.parseFloat(strf);
    // double in1 = flt;
    // String str3 = String.valueOf(flt);
    // System.out.println(flt);

    // Collection<Integer> l1 = new ArrayList<>();
    // List<Integer> a1 = new ArrayList<>();
    // Integer arr[] = { 1, 2, 3, 4, 5, 6, 2 };
    // a1 = Arrays.asList(arr);
    // Collections.sort(a1);
    // System.out.println(a1);

    Map<Integer, String> m1 = new HashMap<>();
    m1.put(12, "SFdfdf");
    m1.computeIfPresent(12, (k, v) -> "sdsd");
    m1.put(1, "SFdfdf");
    m1.put(11, "SFdfdf");
    m1.put(13, "SFdfdf");
    m1.computeIfAbsent(2, k -> "fsff");

    // System.out.println(m1);
    // System.out.println(m1.entrySet());
    for (Map.Entry<Integer, String> entry : m1.entrySet()) {
      System.out.println(entry.getKey() + ": " + entry.getValue());
    }
  }
}