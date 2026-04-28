void main(){
  String str="1st";
  day(str);
}

void printd(){
  print("Vfddd");
}

void day(String num){
  switch(num){
    case "1st":
      print("Sunday");
      break;
    case "2nd": 
      print("Monday");
      break;
    case "3rd": 
      print("Tuesday");
      break;
    case "4th": 
      print("Wednesday");
      break;
    case "5th": 
      print("Thursday");
      break;
    case "6th": 
      print("Friday");
      break;
    case "7th": 
      print("Saturday");
      break;
    default: 
      print("invalid");
  }
}