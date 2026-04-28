#include<iostream>
#include<semaphore.h>
#include<queue>
using namespace std;
string str[5]={"a","b","c","d","e"};
queue<int> q1;
int semphore=3;

void cs(int i){
	cout<<str[i]<<"\t";
}

void entrysection(int i){
	semphore--;
	// cout<<semphore<<endl;
	if(semphore<0){
			q1.push(i);
		}
	else cs(i);
}

void exitsection(){
	if(q1.empty()){
		// cout<<"Rt";
		return;
	}
	semphore++;
	if(semphore<3){
		semphore++;
		entrysection(q1.front());
		q1.pop();
	}
	return;
}


int main(){
	for(int i=0;i<5;i++){
		entrysection(i);
	}
	for(int i=0;i<5;i++)
		exitsection();
	
}