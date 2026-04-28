
abstract class absclass{
    protected void fun1(){
        System.out.println("Concrete function in abstract class\n");
    }
    abstract void fun2();
};

class derclass extends absclass{
    @Override
    void fun2(){                // important to define abstract function in subclass
        System.out.println("abstract method defined in Derived class");
    }
};

class Abstract_keyword{
    public static void main(String str[]){
        // absclass ab=new absclass();          not allowed bcz absclass is abstract class
        derclass dr=new derclass();
        dr.fun1();
        dr.fun2();
    }
}