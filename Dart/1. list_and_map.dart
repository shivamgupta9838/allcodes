void main(){
  String name= "shivam";
  int age= 22;
  bool gender= true;
  List<String> school= ["st john", "sparks"];
  Map<String, dynamic> data= {
    "name": name,
    "age": age,
    "Gender": gender,
    "school": school
  };
  
  bool sc= school.contains("sparks") && school.contains("ddugu");
  school.sort();
  print(sc);
  school.add("ddugu");
  school.addAll(["ddu","sprk"]);
  print(school);

  print(data);
  print(data.keys.toList());
  print(data.values.toList());
  print(data.containsKey("name"));
}