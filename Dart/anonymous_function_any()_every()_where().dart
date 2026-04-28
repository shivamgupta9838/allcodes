
import 'dart:io';

void main(){
  var v1=(int a,int b) => (a+b);
  print(v1(2,4));

  List<int> l1=[3,4,5,4,3,2];

  bool check(int a) => a==3; 

  List<int> l2= List<int>.from(l1.map((e)=> (e+1)));  // or  l1.map((e)=> (e+1)).toList();    
  print(l2);                                          // map return iterable modified datatype

  l1.forEach((element)=> print(v1(element,element+1)));   //forEach doesn't return datatype, it just perform operation on all elements
  print(l1);

  print(l1.isEmpty);

  l1.forEach(stdout.write);       // ~ l1.Foreach((e) => stdout.write(e));
  stdout.write("\n");
  print("any() fun- ${l1.any((e)=>check(e))}");
  print("every fun- ${l1.every(check)}");

  var i1=l1.where(((e)=>e>3));
  print("where fun- ${i1.toList()}");
}