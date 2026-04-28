
void main(){

  final String name; 
  name="DSD"; //assigned here at the runtime

  const double e=2.7; // assigned while compilation
  c1 a1=new c1();
  print(c1.name + c1.e1.toString());
  a1.fun();
  c2.fun();
}

class c1{
  static final String name="dfgdfg";    // static variable or functions are declared without create intance 
                                        // of that class and we can access it from other class using class name     
  static const double e1=2.71;    
  void fun(){
    print(name);
  }
}

class c2{
  static void fun(){
    print(c1.e1);
  }
}

