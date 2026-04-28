class a1{
  public static void main(String[] args) {
    
    String str="svv dsd wedw rf";
    String target=" dsd";
    String toappend="vxvxfzd";

    char[] strtochar=str.toCharArray();
    char[] tartochar=target.toCharArray();
    int strlen=str.length(), tarlen=target.length();
    int i,loc=0;

    for(i=0;i<strlen;i++){
      if(strtochar[i]==tartochar[loc]){
        loc++;
        if(loc==tarlen){
          break;
        }
      }else loc=0;
    }
    i++;

    if(loc==tarlen){
      StringBuilder res=new StringBuilder();

      res.append(str.substring(0,i-tarlen));
      res.append(toappend);
      res.append(str.substring(i,strlen));
      String res2=res.toString();
      System.out.println(res2);
    }
    else System.out.println("not found");

    
  }
}