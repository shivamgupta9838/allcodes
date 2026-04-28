import java.lang.reflect.*;

class c2{
    void fun(){
        System.out.println("gfdgd");
    }
}

class reflection{
    public static void main( String str[]){
        c2 cl=new c2();
        try{
            Method m1=cl.getClass().getMethod("fun");
            Class x1=cl.getClass();
            // cl.m1();
        }
        catch(Exception ex){

        }
    }
}