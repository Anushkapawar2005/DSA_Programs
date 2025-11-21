#include<iostream>
using namespace std;

class Node {
  public:
  int data;
  Node* next;

  Node(int val) {
    data= val;
    next = NULL;
  }
};

class List {
  Node* head;
  Node* tail;

  public:
  List() {
    head = tail = NULL;
  }

  void push_front(int val)
  {
    Node* newNode = new Node(val);
  //  Node newNode(val);  //static object create - push front se control bahar aate hi delete so not use this syntax
  if(head == NULL) {
    head = tail = newNode;
    return;
  }
  else {
    newNode->next=head;
    head = newNode;
  }
  }

  void printLI() {
    Node* temp = head;

    while (temp != NULL)
    {
      cout<< temp->data<<" ";
      temp = temp->next;
    }
    cout<<"NULL"<<endl;
  }
};

int main()
{
  List l1;
  l1.push_front(1);
  l1.push_front(2);
  l1.push_front(3);

  l1.printLI();
  return 0;
}