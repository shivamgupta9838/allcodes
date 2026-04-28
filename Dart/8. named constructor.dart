class mat{
  int n1=12;
  // mat(){}
  
  mat(this.n1);

  // mat(int i):n1=i{}    no overloading support in dart

  mat.namedcons(){                    // we can use named constructor for constructor overloading
    print('Named constructor used');
  }

  void fun(){
    print(n1);
  }
}

void main(){
  mat m1= new mat(7);
  mat m2= new mat.namedcons();
  m1.fun();
  m2.fun();
}