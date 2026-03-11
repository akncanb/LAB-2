#include <iostream>
#include <string>

using namespace std;

struct Node {
 string data;
 Node* next;

};

void add(Node*& head, string word){
Node* newNode = new Node();
newNode->data = word;
newNode->next = nullptr;

if(head== nullptr){
    head =newNode;
    return;
}
Node* temp =head;

while(temp->next != nullptr){

    temp = temp->next;

    temp->next =newNode;
}
void delete(Node*& head){
if(head==nullptr){
    cout<<"The list is already empty"<<endl;
    return;
}

if(head->next==nullptr){

    delete head;
    head=nullptr;
    return;
}

Node* temp =head;
while(temp->next-> !=nullptr){

    temp = temp->next;
}
delete temp->next;

temp->next =nullptr;
}
void Display(Node* head){

Node* temp =head;
while(temp!= nullptr){

    cout<< "[" << temp->data << "]-> ";
    temp = temp->next;
}
cout<<"NULL"<< endl;
}
int main()
{
Node* head =nullptr;
string input;

cout<< "Kelime girin. UNDO ile silin , EXİT ile çıkın"<<endl;

while(true){

    cout<<"Giris: ";
    cin>>input;

    if(input =="EXIT"){
        break;
    }else if(input == "UNDO"){
    delete(head);
    }else{
    add(head, input);
    }
    Display(head);
}

    return 0;
}
