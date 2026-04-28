#include<iostream>
using namespace std;

struct gedge{
    int source,destination;
    // gedge(int i,int j):source(i),destination(j){};
};

class graph{
    int v,edge;
    int** mat;
    public:
    graph(int,int);
    ~graph();
    void addedge(gedge* );
    void display();
};

graph::graph(int a,int b):v(a),edge(b){
    mat=new int*[v];
    for(int i=0;i<v;i++){
        mat[i]=new int[v];

        for(int j=0;j<v;j++)
            mat[i][j]=0;
    }
}

graph::~graph(){
    for(int i=0;i<v;i++)
        delete[] mat[i];
    delete[] mat; 
}

void graph::addedge(gedge* e){
    for(int i=0;i<edge;i++){
        mat[e[i].source][e[i].destination]=1;
        mat[e[i].destination][e[i].source]=1;
    }
}

void graph::display(){
    for(int i=0;i<v;i++){
        for(int j=0;j<v;j++){
            cout<<mat[i][j]<<"\t";
        }
        cout<<endl;
    }
    for(int i=0;i<v;i++){
        cout<<i<<"->";
        for(int j=0;j<v;j++){
            if(mat[i][j]==1){
                cout<<j<<"-";
            }
        }
        cout<<endl;
    }
}

int main(){
    gedge s1[]={{0,1},{1,3},{2,3},{0,2},{0,3}};
    graph c1(4,5);
    c1.addedge(s1);
    c1.display();
    // cout<<"ghr";
}