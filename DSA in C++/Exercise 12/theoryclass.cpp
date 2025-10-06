#include<iostream>
using namespace std;

class Node{
	public:
		int key;
		float data;
		int height;
		
		Node* leftChild;
		Node* rightChild;
	
	
		Node(int k, float d)
		{
			key=k;
			data=d;
			height=0;
			leftChild=NULL;
			rightChild=NULL;
		}
		void display()
		{
			cout<<"Key = "<<key<<", Data = "<<data<<" ,Height = "<<height<<endl;
		}
};
class AVLTree{
	public:
		Node* root;
		
		AVLTree()
		{
			root=NULL;
		}

		int avlHeight(Node* curr)
		{
			if(curr==NULL)
				return -1;
			return(1+ max(avlHeight(curr->leftChild),avlHeight(curr->rightChild)));
		}
		int BF(Node* curr)
		{
			int hl, hr;
			if(curr==NULL)
			   return 0;
			if(curr->leftChild==NULL)
				hl=0;
			else
				hl=1+curr->leftChild->height;
			
			if(curr->rightChild==NULL)
				hr=0;
			else
				hr=1+curr->rightChild->height;
			cout<<"BF calculated for "<<curr->key<<endl;	
			return (hl-hr);
						
		}
		Node* rightRotate(Node* x)
		{
			Node* y;
			y=x->leftChild;
			x->leftChild=y->rightChild;
			y->rightChild=x;
			
			x->height=avlHeight(x);
			y->height=avlHeight(y);
			
			return y;
			
		}
		Node* leftRotate(Node* x)
		{
			Node* y;
			y=x->rightChild;
			x->rightChild=y->leftChild;
			y->leftChild=x;
			
			x->height=avlHeight(x);
			y->height=avlHeight(y);
			return y;
		}
		
		Node* RL(Node* T)
		{
			T->rightChild=rightRotate(T->rightChild);
			T=leftRotate(T);
			return T;
		}
		Node* LR(Node* T)
		{
			T->leftChild= leftRotate(T->leftChild);
			T=rightRotate(T);
			return T;
		}		
		Node* avlInsert(Node* croot, int key, float data)
		{
			if(croot==NULL)
			{
				croot=new Node(key, data);
				cout<<"Node "<<key<<" inserted "<<endl;
			}
			else
			{
				if(key > croot->key)
				{
					croot->rightChild=avlInsert(croot->rightChild, key, data);
					if(BF(croot) == -2)
						if(key > croot->rightChild->key)
						{
							cout<<"Single Left Rotation at Node"<<croot->key<<endl;
							croot=leftRotate(croot);
							cout<<"new croot = "<<croot->key<<endl;							
						}
						else{
							cout<<"Double RL rotatio at Node "<<croot->key<<endl;
							croot=RL(croot);
							cout<<"New croot = "<<croot->key<<endl;
						}
				}else if( key < croot->key)
				{
					croot->leftChild=avlInsert(croot->leftChild, key, data);
					if(BF(croot)==2)
						if(key < croot->leftChild->key )
						{
							cout<<"Single right rotation at Node "<<croot->key<<endl;
							croot=rightRotate(croot);
							cout<<"new croot = "<<croot->key <<endl;
						}
						else{
							cout<<"Double LR rotation @ Node"<<croot->key<<endl;
							croot=LR(croot);
							cout<<"new croot = "<<croot->key<<endl;
						}
				}
			}
			croot->height=avlHeight(croot);
			return(croot);
			
		}	
		void insert(Node* node)
		{
			if(root==NULL)
			{
				root=node;
			}else
			{
				Node* curr=root;
				Node* parent;
				
				while(1)
				{
					parent=curr;
					if(node->key < curr->key)
					{
						curr=curr->leftChild;
						if(curr==NULL)
						{
							parent->leftChild=node;
							return;
						}
					}else
					{
						curr=curr->rightChild;
						if(curr==NULL)
						{
							parent->rightChild=node;
							return;
						}
					}
				}
			}
		}
		void inOrderTraversal(Node* localRoot)
		{
			if(localRoot!=NULL)
			{
				inOrderTraversal(localRoot->leftChild);
				cout<<localRoot->key<<"\t";
				inOrderTraversal(localRoot->rightChild);
							
			}
		}
	
		void search(int key)
		{
			if(root == NULL)
			{
				cout<<"tree is empty"<<endl;
				return;
			}else
			{
				Node* curr=root;
				while(curr->key != key)
				{
					if(key < curr->key)
					{
						curr=curr->leftChild;
					}else
					{
						curr=curr->rightChild;
					}
					if(curr==NULL)
					{
						cout<<"key not found"<<endl;
						return;
					}
				}
				cout<<"key found"<<endl;
			}
			
		}
		
		void deleteNode(int key)
		{
			Node* curr=root;
			Node* parent =root;
			bool isLeftChild=true;
			
			while(curr->key != key)
			{
				parent = curr;
				if(key < curr->key )
				{
					curr= curr->leftChild;
					isLeftChild=true;
				}else
				{
					curr= curr->rightChild;
					isLeftChild=false;
				}
				if(curr== NULL)
				{
					cout<<"Key not found"<<endl;
					return;
				}	 
			}
			if(curr->leftChild == NULL && curr->rightChild == NULL)
			{
				if(curr== root)
				    root=NULL;
				else
				{
					if(isLeftChild == true)
					{
						parent->leftChild=NULL;
						delete curr;
					}else
					{
						parent->rightChild=NULL;
						delete curr;
						cout<<"leaf node deleted=> case 1 deletion"<<endl;
					}
					
				}
			}else if(curr->rightChild == NULL)
			{
				if(curr==root)
				{
					root=curr->leftChild;
				}else if(isLeftChild == true)
				{
					parent->leftChild = curr->leftChild;
				}else
				{
					parent->rightChild= curr->leftChild;
				}
				cout<<"Second case deletion : Node with left child deleted"<<endl;
			}else if(curr->leftChild == NULL)
			{
				if(curr==root)
				{
					root=curr->rightChild;
				}else if(isLeftChild == true)
				{
					parent->leftChild=curr->rightChild;
				}else
				{
					parent->rightChild=curr->rightChild;
				}
				cout<<"Second case deletion : Node with right child deleted"<<endl;
			}else
			{
				Node* successor=getSuccessor(curr);
				
				if(curr==root)
				{
					root= successor;
				}else if(isLeftChild==true)
				{
					parent->leftChild=successor;
				}else
				{
					parent->rightChild=successor;
				}
				successor->leftChild=curr->leftChild;
				delete curr;
				cout<<"Third case deletion : Node with both children deleted"<<endl;
			}
		}
		Node* getSuccessor(Node* delNode)
		{
			Node* successorParent = delNode;
			Node* successor=delNode;
			Node* curr=delNode->rightChild;
			while(curr!=NULL)
			{
				successorParent=successor;
				successor=curr;
				curr=curr->leftChild;
			}
			if(successor != delNode->rightChild)
			{
				successorParent->leftChild= successor->rightChild;
				successor->rightChild=delNode->rightChild;
			}
			return successor;
		}
};

int main()
{	AVLTree* tree=new AVLTree();
	
	tree->root=tree->avlInsert(tree->root, 18, 9.94);
	tree->root=tree->avlInsert(tree->root, 4, 12.92);
	tree->root=tree->avlInsert(tree->root, 25, 3.93);
	tree->root=tree->avlInsert(tree->root, 3, 2.94);
	tree->root=tree->avlInsert(tree->root, 9, 10.95);
	tree->root=tree->avlInsert(tree->root, 30, 12.95);
	tree->root=tree->avlInsert(tree->root, 2, 9.97);	
	tree->root=tree->avlInsert(tree->root, 1, 4.97);	
	tree->root=tree->avlInsert(tree->root, 20, 5.97);	
    tree->root=tree->avlInsert(tree->root, 21, 9.97);	

	
	cout<<"In Order Traversing: "<<endl;
	tree->inOrderTraversal(tree->root);
	cout<<endl;
	tree->deleteNode(25);
	cout<<"In Order Traversing: "<<endl;
	tree->inOrderTraversal(tree->root);
	cout<<endl;
	tree->deleteNode(20);
	cout<<"In Order Traversing: "<<endl;
	tree->inOrderTraversal(tree->root);


}


