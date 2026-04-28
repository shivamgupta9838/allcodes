import 'dart:collection';

void main(){
  Queue<String> q1= Queue();
  Queue<String> q2= Queue<String>.from(["sefd","DFsdf"]);
  q1.addAll(["fdvv", "Fvfdv"]); // Adding a list of strings
  List<String> l1=["EAFD","sdf"];
  q1.addAll(l1);
  print(q1);
  print(q2);
  q1=Queue<String>.from(q1.map((element) => element.toUpperCase()));
  q1.forEach(print);
}