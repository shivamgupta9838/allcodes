
class a1{
    protected int a;
    a1(int val){
        a=val;
    }
}

class a2 extends a1{
    a2(int val){
        super(val);
    }
    void fun(){
        System.out.println(a);
    }
}

class inheritance_single_level{
    public static void main(String str[]){
        a2 c1=new a2(5);
        c1.fun();
    }
}