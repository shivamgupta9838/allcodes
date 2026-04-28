void main(){
  Map m1= new Map();
  var m2= new Map();
  m1[0]=121;
  m1[3]=231;
  m1['dg']='Sg' 'fsd';
  m1["3e"]="Gdgf";
  m1["dds"]=43;
  m1[2.44]=231;
  print(m1);
  print(m1[0]+m1[3]);
  print("${m1[0]} + $m1[3]");
  print(m1['3e']+(m1["dds"]).toString());
}