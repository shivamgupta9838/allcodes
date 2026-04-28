import java.lang.annotation.*;

@Retention(RetentionPolicy.RUNTIME)
@Target(ElementType.METHOD)
@interface MethodInfo {
    String author() default "unknown";
    String date();
    int version() default 1;
}

class DocumentedMethod {
    @MethodInfo(author = "Alice", date = "2023-07-01", version = 2)
    public void performTask() {
        System.out.println("df");
    }
}

public class annotation {
    public static void main(String[] args) throws NoSuchMethodException {
        MethodInfo annotation = DocumentedMethod.class.getDeclaredMethod("performTask")
                                                      .getAnnotation(MethodInfo.class);
        System.out.println("Author: " + annotation.author());
        System.out.println("Date: " + annotation.date());
        System.out.println("Version: " + annotation.version());
    }
}
