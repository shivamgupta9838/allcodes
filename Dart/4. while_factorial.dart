void main(){
  print(fact(10));

}

int fact(int num){
  int ans=1;
  while(num>=1){
    ans=ans*num;
    num--;
  }
  return ans;
}