void main(){
  fun(1,m: 12);
  fun(5,j:8,m: 32);
  fun(3,k:6,m: 54);
  fun(5,j:6,l:8,k:7,m: 21);
}

void fun(int i,{int? j,int k=2, int l=10, required int m}){
  print('$i $j $k $l $m');
}