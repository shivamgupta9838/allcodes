void main(){
  int age=-10;
  print(checkage(age));
}

String checkage(int age){
  String str= (age <=100) && (age>=18)? "you can vote"
    : (age>100)? "over-aged"
      : (age<18) && (age>0) ? "you can't vote"
        : "invalid age";
  return str;
}