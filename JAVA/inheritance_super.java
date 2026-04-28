
class superclass{
    protected int a;
    superclass(int a3){
        a=a3;
    }
}

class subclass extends superclass{
    subclass(int x){
        super(x);
    }
    void meth(){
        System.out.println(a);
    }
}

class inheritance_super{
    public static void main(String arg[]){
        subclass sc=new subclass(5);
        sc.meth();
        int i=sc.a;
    }
}