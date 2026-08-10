#include<bits/stdc++.h>
//class linkedList{
//}
using namespace std;
template<typename T>
class linkedList{
	public:
	class Node{
		public:
			T data;
			Node* next;
			Node(const T& val){
				data = val;
				next = nullptr;
			}
	};
	Node* head;
	Node* tail;
	linkedList(){
		head = nullptr;
		tail = nullptr;
	}
	//destructor
	void append(const T& val){
		Node* newnode = new Node(val);
		if(head == nullptr){
			head = newnode;
			tail = newnode;
			return;
		}
		//newnode->next = head;
		tail->next = newnode;
		tail = newnode;
	}
    //display
    void display(){
        Node* temp = head;
        while(temp != NULL){
            cout << temp->data << " -> ";
            temp = temp->next;
        }
        cout << "NULL" << endl;
    }
	//rev
	//void rev(Node* head){
	void rev(){
		if(head == nullptr) return;
		if(head->next == nullptr) return; //??
		Node* m = head;
		Node* n = head->next;
		Node* p = head->next;
		while(p->next!=nullptr){
			n->next = m;
			n = p->next;
			m = p;
			p = p->next;
		}
		tail = head;
		head = m;
		tail->next = nullptr;
	}
	//brute force
	void rev2(){
		if(head == nullptr) return;
		if(head->next == nullptr) return; //??
		tail = head;
		Node* m = head;
		Node* n = head->next;
		Node* p = head->next->next;
		while(p!=NULL){
			n->next = m;
			m = n;
			m->next = p;
			n = p;
			p =p->next;
		}
		head = n;
		tail->next = nullptr;
	}
	//try2
	void rev3(){
		if(head==nullptr) return;
		Node* m = nullptr;
		Node* n = nullptr;
		Node* p = head;
		tail = p;
		while(p != nullptr){
			m = p->next;
			p->next = n;
			n = p;
			p = m;
		}
		head = n;
	}
};
int main(){
	linkedList<int> l1;
	l1.append(5);
	l1.append(4);
	l1.append(1);
	l1.append(2);
	l1.display();
	l1.rev3();
	l1.display();

	return 0;
}
