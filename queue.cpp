#include<iostream>
#define MAX 5
using namespace std;
class Queue{
	int arr[MAX];
	int front,rear;
	public:
		Queue(){
			front=-1;
			rear=-1;
		}
		bool isEmpty(){
			return(front==-1);
		}
			bool isFull(){
			return(rear==MAX-1);
		}
		void makeEmpty(){
			front=rear=-1;
			cout<<"queue is empty!\n";
		}
		void enqueue(int x){
			if(isFull())
				cout<<"queue is full\n";
			if (front ==-1)
			front=0;
			rear++;
			arr[rear]=x;
		}
		int dequeue(){
			if(isEmpty()){
			    cout<<"queue is empty!\n";
			}
			cout<<"deleted: "<<arr[front]<<endl;    
			front++;
			if(front>rear)
			    front=rear=-1;
			
			
		}
		int display(){
			if(isEmpty()){
			cout<<"queue is empty!\n";
		}
			for(int i=front;i<=rear;i++){
				cout<<arr[i]<<" ";
			}
			cout<<endl;
			
		}
};

int main(){
	Queue obj;
	int choice,x;
	cout<<"Menu Program: queue as ADT\n";
	cout<<"Press 1 for make queue empty.\nPress 2 for enqueue element.\nPress 3 for dequeue element.\nPress 4 for traverse(display the elements).\nPress 5 for exiting the program!\n";
	
	do{
		cout<<"Enter ur choice: ";
	cin>>choice;
	switch(choice){
		case 1:
			obj.makeEmpty();
			break;
		
	
		
	case 2:
		cout<<"Enter value: ";
		cin>>x;
		obj.enqueue(x);
		break;
	case 3:
		obj.dequeue();
		break;
	case 4:
		obj.display();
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
