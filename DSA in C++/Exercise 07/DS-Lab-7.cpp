#include<iostream>
using namespace std;
//	Task 1

class node{
	public:
	int data;
	node* next;
	node()
	{
		next=nullptr;
	}
	node(int d):data(d)
	{}
	void show(){
		cout<<data<<endl;
	}
		
};

class link{
	private:
		int size;
		node* head;
		
	
	public:
		link(){
			head=nullptr;
			size=0;
		}
	
		void insertAtHead(int data){
			node * newNode= new node(data);
			newNode->next=head;
			head=newNode;
			size++;
		}
		
		void display(){
			cout<<"List(first -- Last):\n";
			node *pCurrent=head;
			while(pCurrent!=NULL){
				pCurrent->show();
				pCurrent=pCurrent->next;
			}
			cout<<"the size is : "<<size;
			cout<<endl;
		}
		void remove(int data){
			node* curr=head;
			node* pre=nullptr;
			cout<<"removed function.\n";
			while(curr!=nullptr)
			{
				if(curr->data==data)
				break;
				
				pre=curr;
				curr=curr->next;
			}
			
			if(curr==nullptr)
			cout<<"Value not found\n";
			else{
				pre->next=curr->next;
				cout<<curr->data<<" element is removed success fully.\n";
				delete curr;	
			}
			
			
		}	
		
		void search(int data){
			node* cur=head;
			while(cur!=nullptr){
				if(cur->data==data){
					cout<<"The value "<<data<<" is present in list.\n";
					break;
				}
				cur=cur->next;
			}
			if(cur==nullptr){
				cout<<"The value not found in the list.\n";
			}
		}
	
};

int main(){
	
//	Task 1
	link l;
	int num;
	int choice;
	cout<<"\t-----Menu---------\n";
		cout<<"\t 1. Add Element\n";
		cout<<"\t 2. Remove Element\n";
		cout<<"\t 3. Search Element\n";
		cout<<"\t 4. Display List\n";
		cout<<"\t 5. To Exit\n";
	do{
		
		cout<<"Enter your Choice: ";
		cin>>choice;
		switch(choice){
			case 1:
				cout<<"Enter a element to add to a list: ";
				cin>>num;
				l.insertAtHead(num);
				break;
			case 2:
				cout<<"Enter element to remove: ";
				cin>>num;
				l.remove(num);
				break;
			case 3:
				cout<<"Enter element to search: ";
				cin>>num;
				l.search(num);
				break;
			case 4:
				l.display();
				break;
			case 5:
				exit(0);
			default:
				cout<<"invalide Input!\n";
				
		}
		
		
				
		
	}while(choice!=0);
	
	return 0;
	
}