#include <bits/stdc++.h>
using namespace std;

class Node {
public:
	int data;
	Node* next;
};

void printList(Node* n)
{
	while (n != NULL) {
		cout << n->data << " ";
		n = n->next;
	}
	cout<<endl;
}

int main()
{
	Node* ab[10];
	for(int i=0;i<10;i++)
	{
		ab[i]=new Node;
	}

	for(int i=0;i<10;i++)
	{
		ab[i]->data=i+1;
		ab[i]->next=ab[i+1];
		if(i==9)
		{
			ab[9]->next=NULL;
		}
	}

	printList(ab[0]);
	return 0;
}