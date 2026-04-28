import java.io.*;

public class resource_management_using_Explicitly_managing_resources {
    public static void main(String[] args) {
        BufferedReader reader = null;
        
        try {
            // Open the resource (file) for reading
            reader = new BufferedReader(new FileReader("arraylist_class.java"));
            // System.out.println("gdfg"+reader);
            // Read and process data from the resource
            String line;
            while ((line = reader.readLine()) != null) {
                System.out.println(line);
            }
        } catch (IOException e) {
            e.printStackTrace();
        } finally {
            // Close the resource in the finally block to ensure it's released
            if (reader != null) {
                try {
                    reader.close();
                } catch (IOException e) {
                    e.printStackTrace();
                }
            }
        }
    }
}
