
package packagere;

public class asd{
  public static cl1 cla;

  public asd(){
    cla=new cl1();
  }

  public class cl1{
    int i1;
    public void fun3(){
      System.out.println("cl1");
    }
  }
  public void fun(){
      System.out.println("fun");
      cla.fun3();
  }
  public static void fun4(){
    System.out.println("fun4");
  }
}