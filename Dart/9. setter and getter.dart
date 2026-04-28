class mathematics{
  late int _num;
  late int _din;

  // setters
  void set numerator(int val){          //setting value manually as per need
    _num=val*5;
  }
  void set denominator(int val){
    _din=val*6;
  }

  //getters
  int get numerator{                    // getting value manually as per need
    return _num ~/ 5;                   // "~/" returns integer values on division
  }
  int get denominator => _din ~/ 6;  //both format can be used to get values
}

void main(){
  mathematics math=new mathematics();

  math.numerator=8;         //calling setters 
  math.denominator=2;

  print(math.numerator);    //calling getters
  print(math.denominator);
}