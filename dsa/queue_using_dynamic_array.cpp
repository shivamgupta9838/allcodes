#include<iostream>
#include<cstdlib>
using namespace std;

class a1
{
    int size,cap,front,rear;
    int *arr;
    public:
    a1(int capacity):size(0),cap(capacity),front(0),rear(-1)
    {
        arr=new int[cap];
    }

    bool isfull();
    bool isempty();
    int dequeue();
    void enqueue(int data);
    int frontd();
    int reard();
    void printlist();
    void resizearr();
    void deletequeue();
};

void a1::deletequeue()
{
    if(arr)
        free(arr);
    free(this);
    cout<<"Queue deleted"<<endl;
}

void a1::resizearr()
{
    cap=cap*2;
    arr= (int*)realloc(arr,sizeof(int)*cap);

    if(front>rear){
        for(int i=0;i<front;i++){
        arr[i+size]=arr[i];
        }
    rear=rear+size;
    }
}

void a1::enqueue(int data)
{
    if(isfull())
        resizearr();
    rear=(rear+1)%cap;
    arr[rear]=data;
    size++;
}

int a1::dequeue()
{
    if(isempty())
        return -1;
    int data=arr[front];
    front=(front+1)%cap;
    size--;
    return data;
}

bool a1::isfull()
{
    return (size==cap);
}

bool a1::isempty()
{
    return (size==0);
}

int a1::frontd()
{
    if(isempty())
    return -1;
    return arr[front];
}

int a1::reard()
{
    if(isempty())
    return -1;
    return arr[rear];
}

void a1::printlist()
{
    if(isempty())
        return;
    int i=front;
    cout<<"Queue list: "<<endl;
    do
    {
        cout<<arr[i]<<endl;
        i=(i+1)%cap;
    }while(i!=rear+1);
}

int main()
{
    a1 c1(5);
    c1.enqueue(1);
    c1.enqueue(2);
    c1.dequeue();
    c1.enqueue(3);
    c1.enqueue(4);
    c1.enqueue(5);
    c1.dequeue();
    c1.enqueue(6);
    c1.enqueue(7);
    c1.enqueue(8);
    c1.enqueue(9);
    cout<<"Front Element: "<<c1.frontd()<<endl;
    cout<<"Rear Element: "<<c1.reard()<<endl;
    c1.printlist();
    c1.deletequeue();
}