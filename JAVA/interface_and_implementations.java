
interface area{
  final static float pi=3.14F;
  float compute(float x,float y);
}

abstract class rectangle implements area{
  // public float compute(float x,float y){
  //   return(x*y);
  // }
}

class asde extends rectangle{
  public float compute(float x,float y){
    return(x*y);
  }
}
 
class circle implements area{
  public float compute(float x,float y){
    return (pi*x*x);
  }
}

class interface_and_implementations{
  public static void main(String arg[]){
    rectangle rect=new asde();
    circle cir=new circle();
    area ar;
    ar=rect;
    System.out.println(ar.compute(10, 10));
    ar=cir;
    System.out.println(ar.compute(10, 10));
  }
}