
void main(){
  print(fun(name: "Shivam", gender: 'M', age: 22));
}

Map fun({required String name,required int age,required String gender}){
  return {
    "name": name,
    "age": age,
    "gender": gender
  };
}