#include<iostream>
using namespace std;
class Node{
    public:
    int data;
    Node* next;
    Node(int value);
};
Node::Node(int value){
    data = value;
    next = nullptr;
}
int main(){
Node n1(10);
Node n2(20);
Node n3(30);
n1.next = &n2;
// Link the nodes
n2.next = &n3;
Node* temp = &n1;
// Traverse the linked list
while(temp != nullptr){
cout << temp->data << " ";
temp = temp->next;
}
return 0;
}