import java.util.Stack;


class node{
    int data;
    node left;
    node right;
    node(int i){
        data=i;
        left=null;
        right=null;
    }
}

class tree{
    node head;
    tree(){
        head=null;
    }

    void insert(int d){
        node n1=new node(d);
        if(head==null){
            head= n1;
            return;
        }
        node temp=head;
        while(true){
            if(d<=temp.data){
                if(temp.left!=null){
                    temp=temp.left;
                }
                else{
                    temp.left=n1;
                    break;
                }
            }
            else{
                if(temp.right!=null){
                    temp=temp.right;
                }
                else{
                    temp.right=n1;
                    break;
                }
            }
        }
    }

    void inorder(){
        node temp=head;
        Stack<node> st1= new Stack<>();
        while(true){
            while(temp!=null){
                System.out.print(temp.data+"\t");
                st1.push(temp);
                temp=temp.left;
            }
            if(st1.isEmpty())
                break;
            temp=st1.pop();
            temp=temp.right;
        }
    }

    void preorder(){
        System.out.println();        
        node temp=head;
        Stack<node> st1=new Stack<>();
        while(true){
            while(temp!=null){
                st1.push(temp);
                temp=temp.left;
            }
            if(st1.isEmpty())
                break;
            temp=st1.pop();
            System.err.print(temp.data+"\t");
            temp=temp.right;
        }
    }
}

class tree_traversal{
    public static void main(String arg[]){
        tree t1=new tree();
        t1.insert(5);
        t1.insert(2);
        t1.insert(7);
        t1.insert(1);
        t1.insert(4);
        t1.insert(9);

        t1.inorder();
        t1.preorder();
    }
}