import java.util.regex.*;

public class regex {

    static void regex(String pattern, String text) {
        Pattern p = Pattern.compile(pattern);
        Matcher m = p.matcher(text);
        if (m.matches()) {
            System.out.println("Match");
        } else {
            System.out.println("No Match");
        }
        System.out.println(m.find());
    }

    public static void main(String[] args) {
        regex("[a-z]+", "hello1");
    }
}