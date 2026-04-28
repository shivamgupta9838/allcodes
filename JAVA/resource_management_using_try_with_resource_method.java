import java.io.*;

public class resource_management_using_try_with_resource_method {
    public static void main(String[] args) {
        try (BufferedReader reader = new BufferedReader(new FileReader("inheritance_super.java"))) {
            String line;
            while ((line = reader.readLine()) != null) {
                System.out.println(line);
            }
        } catch (IOException e) {
            e.printStackTrace();
        }
    }
}