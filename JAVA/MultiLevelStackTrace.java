public class MultiLevelStackTrace {

    public static void main(String[] args) {
        methodA();
        System.out.println("Program continues after exception handling.");
    }

    static void methodA() {
        methodB();
    }

    static void methodB() {
        methodC();
    }

    static void methodC() {
        try {
            int result = 10 / 0;
        } catch (ArithmeticException e) {
            System.out.println("Caught inside methodC: " + e);
            for (StackTraceElement element : e.getStackTrace()) {
                System.out.println("Class: " + element.getClassName());
                System.out.println("Method: " + element.getMethodName());
                System.out.println("File: " + element.getFileName());
                System.out.println("Line: " + element.getLineNumber());
                System.out.println("----------------------------");
            }
        }
    }
}
