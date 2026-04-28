
class node{
  int data;
  node next;
  node back;
  node(int d){
    data=d;
    next=null;
  }
}

class LL{
  node front;
  node rear;
  LL(){
    front=rear=null;
  }
  void printlist(){
    if(front==null){
      System.out.println("List empty");
      return;
    }
    node temp=front;
    do{
      System.out.print(temp.data+"\t");
      temp=temp.next;
    }while(temp!=front);
  }

  void pushr(int d){
    node nnode=new node(d);
    if(front==null){
      front=rear=nnode;
      nnode.back=nnode;
      nnode.next=nnode;
      return;
    }
    nnode.next=front;
    front.back=nnode;
    rear.next=nnode;
    nnode.back=rear;
    front=nnode;
  }

  int popf(){
    if(front==null)
      return -1;
    if(front==rear){
      int re=front.data;
      front=rear=null;
      return re;
    }
    node del=front;
    front=front.next;
    front.back=rear;
    rear.next=front;
    int re=del.data;
    del=null;
    return re;
  }

  void enqueue(int d){
    node nnode=new node(d);
    if(rear==null){
      rear=front=nnode;
      nnode.back=nnode;
      nnode.next=nnode;
    }
    nnode.back=rear;
    rear.next=nnode;
    front.back=nnode;
    nnode.next=front;
    rear=nnode;
  }

  int dequeue(){
    return popf();
  }

  void delete(){
    if(front==null){
      System.out.println("List empty");
      return;
    }
    front=rear=null;
    System.out.println("List deleted");
  }
}


class stack_queue_combined{
  public static void main(String str[]){
    LL l1=new LL();
    l1.pushr(3);
    l1.pushr(2);
    l1.pushr(5);
    l1.popf();
    l1.pushr(0);
    l1.printlist();
    l1.delete();
    l1.enqueue(0);
    l1.enqueue(1);
    l1.enqueue(2);
    l1.dequeue();
    l1.enqueue(3);
    l1.dequeue();
    l1.printlist();
    l1.delete();
    System.out.println("Sucess");
  }
}