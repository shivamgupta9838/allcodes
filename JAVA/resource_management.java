import java.io.*;

// Example of a class implementing AutoCloseable
class MyResource implements AutoCloseable {
    public MyResource() {
        System.out.println("Resource opened.");
    }

    public void doSomething() {
        System.out.println("Doing something with the resource.");
    }

    @Override
    public void close() {
        System.out.println("Resource closed.");
    }
}

public class resource_management {
    public static void main(String[] args) {
        // Using try-with-resources to manage resources
        try (MyResource resource = new MyResource()) {
            resource.doSomething();
        } catch (Exception e) {
            e.printStackTrace();
        }

        // Explicitly managing resources
        MyResource resource = new MyResource();
        try {
            resource.doSomething();
        } catch (Exception e) {
            e.printStackTrace();
        } finally {
            resource.close(); // Explicitly releasing the resource
        }
    }
}
