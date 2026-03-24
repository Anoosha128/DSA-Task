#include<iostream>
using namespace std;
struct node{
	int data;
	node *left;
	node *right;
};
class BST{
	public:
		node *root;
		
		BST(){
			root=NULL;
		}
		
		//insert function 
	void input(int x){
		node *nn=new node;
		nn->data=x;
		nn->left=NULL;
		nn->right=NULL;
		
		if(root==NULL){
			root=nn;
			return;
		}
		node *curr=root;
		node *parent=NULL;
		
	while(curr!=NULL){
	parent=curr;
	if(nn->data>curr->data)
		curr=curr->right;
	else 
		curr=curr->left;
}

if(nn->data>parent->data){
	parent->right=nn; }
else{
	parent->left=nn;
}
}
//inorder function
void in_order(node *curr){
	if(curr==NULL)
	return;
else{
	in_order(curr->left);
	cout<<curr->data <<" ";
	in_order(curr->right);
}
}

//preorder function
void pre_order(node *curr){
	if(curr==NULL)
	return;
else{
	cout<<curr->data<<" ";
	pre_order(curr->left);
	pre_order(curr->right);
}
}

//postorder function
void post_order(node *curr){
	if(curr==NULL)
	return;
else{
	post_order(curr->left);
	post_order(curr->right);
	cout<<curr->data<<" ";
}
}

//search function
bool search(node *curr, int key){
	if(curr==NULL)
	return false;
	if(curr->data==key)
	return true;
	if(key<curr->data)
	return search(curr->left, key);
	else
	return search(curr->right, key);
}

//find minimum (for deletion)
node *find_min(node *curr){
	while(curr->left!=NULL)
	 curr=curr->left;
	return curr; 
}

//deletion function
node *delete_node(node *curr, int key){
	if(curr==NULL)
	return curr;
	
	if(key<curr->data)
	curr->left=delete_node(curr->left, key);
	else if(key>curr->data)
	curr->right=delete_node(curr->right, key);
	else{
		//case 1: no child
		if(curr->left==NULL && curr->right==NULL)
		return NULL;
		
		//case 2: One child
		else if(curr->left==NULL)
		 return curr->right;
		else if(curr->right==NULL)
		 return curr->left;
		 
		 //case 3: Two childern 
		 node *temp=find_min(curr->right);
		 curr->data=temp->data;
		 curr->right=delete_node(curr->right, temp->data);
	}
	return curr;
}
};
int main(){
	BST tree;
	int values[]={100, 60, 150, 40, 80, 120, 170};
	for(int i=0; i<7; i++)
	tree.input(values[i]);
	
	 cout<<" In order: ";
	 tree.in_order(tree.root);
	 cout<<endl;
	 
	  cout<<" Pre order: ";
	 tree.pre_order(tree.root);
	 cout<<endl;
	 
	  cout<<" Post order: ";
	 tree.post_order(tree.root);
	 cout<<endl;
	 
	 //search
	 if(tree.search(tree.root, 80))
	 cout<<" Book found ";
	 else 
	 cout<<" Book not found ";
	 
	 //delete 40
	 tree.root=tree.delete_node(tree.root, 40);
	 cout<<" Inorder after deleting 40: ";
	 tree.in_order(tree.root);
	 cout<<endl;
	 
	//delete 150
	 tree.root=tree.delete_node(tree.root, 150);
	 cout<<" Inorder after deleting 150: ";
	 tree.in_order(tree.root);
	 cout<<endl;
	 
	 return 0;
	
}


















