#include<iostream>
using namespace std;
class Stack{
	int top;
	int *arr;
	int capacity;
	
	public:
		Stack(int cap){
		
	capacity=cap;
	arr=new int[capacity];
	top=-1;
}
 ~Stack(){
        delete[] arr;
    }

int make_empty(){
	top=-1;
	
	cout<<"Stack is emptied!\n";


}
 
bool overflow(){
    return top == capacity - 1;
}

bool underflow(){
    return top == -1;
}

void push(int x){
	if(overflow()){
		cout<<"The stack is full!\n";
		
	}
	else{
		top++;
		arr[top]=x;
	}
}
	
int pop(){
	if(underflow()){
		cout<<"Stack is empty!\nEnter some value!\n";
	}
	else{
		cout<<"Popped: "<<arr[top--]<<endl;
	
	}
}
int traverse(){
	if(underflow()){
		cout<<"Stack is empty!\n";
		
	}
	else{
		for (int i =top;i>=0;i--){
			cout<<arr[i]<<endl;
		}
	}
}

};
int main(){
	Stack obj(5);
	int choice,x;
	cout<<"Menu Program: Stack as ADT\n";
	cout<<"Press 1 for make stack empty.\nPress 2 for pop last element.\nPress 3 for pushing an element into the stack.\nPress 4 for traverse(display the elements).\nPress 5 for exiting the program!\n";
	
	do{
		cout<<"Enter ur choice: ";
	cin>>choice;
	switch(choice){
		case 1:
			obj.make_empty();
			break;
		
	
		
	case 2:
		cout<<"Enter value: ";
		cin>>x;
		obj.push(x);
		break;
	case 3:
		obj.pop();
		break;
	case 4:
		obj.traverse();
		break;
	case 5:
			cout<<"Exiting......\n";
			break;
	default:
				cout<<"ERROR!\n";
}
	}while(choice!=5);
	return 0;
	
}
