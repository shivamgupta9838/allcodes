class c1{
  int? i1;
  int? l2;

  void fun1(){
    print("fun1");
  }
  void fun2(){
    print("fun2");
  }
}

void main(){
  c1 cl1=new c1();
  cl1..fun1() ..fun2()..fun1();
}