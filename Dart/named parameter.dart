
void main(){
    c1(a:1,b:8,z:c2(
        a: 4,
    ));
}

class c2{
    c2({required int a}){
        print("obj created");
    }
}

class c1{
    c1({int? a,required int b,c2? z}){
        print(a);
        print(b);
    }
}


void fun({int? a,required int b}){
    print(a.toString()+" SFDd "+b.toString());
}