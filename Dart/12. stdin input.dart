import 'dart:io';

void main(){
  int? i;

  i=int.parse(stdin.readLineSync()!);
  print(i);

  String str= stdin.readLineSync() ?? "";
  print(str);
}