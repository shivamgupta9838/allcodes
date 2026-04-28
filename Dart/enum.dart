enum en1{
  sdfsdf,adasd
}

void main(){
  for(en1 e in en1.values){
    print(e);
  }
  print(en1.values);
  var en2=en1.adasd;
  switch(en2){
    case en1.sdfsdf: print("a");
    break;
    case en1.adasd: print("b");
    break;
    default:  print("default");
  }
}