#include<iostream>
#define max 50
using namespace std;
class MinHeap{
	int capacity;
	int heap[max];
	public:
		MinHeap(){
			capacity=0;
			
		}
		void swap(int &a,int &b){
			int temp=a;
			a=b;
			b=temp;
		}
		void insertHeap(int value){
			if(capacity==max){
				cout<<"Heap overflow!\n";
				return;
			}
			int i=size;
			heap[size++]=value;
			while(i!=0; && heap[(i-1)/2]>heap[i]){
				swap(heap[i],heap[(i-1)/2]);
				i=(i-1);
			}
		}
		void heapify(int i){
			int smallest=i;
			int left=2*i+1;
			int right=2*i+2;
			if(left<size && heap[left]<heap[smallest]){
				smallest=left;
			}
			if(right<size  && heap[right]<heap[smallest]){
				smallest=right;
			}
			if(smallest!=i){
				swap(heap[i],heap[smallest]);
				heapify(smallest);
			}
			
		}
		void deleteMin(){
			if(capacity==0){
				cout<<"Heap is empty!\n";
				return;
			}
			cout<<"The deleted element is "<<heap[i]<<endl;
			heap[0]=heap[capacity-1];
			capacity--;
			heapify(0);
		}
		void display(){
			if(capacity==0){
				cout<<"Min Heap elements:";
				for(int i=0;i<capacity;i++){
					cout<<heap[i]<<" ";
				}
			}
		}
};
int main(){
	MinHeap m;
	do{
	cout<<"\n--Menu driven program for Min heap--\n";
	cout<<"1.Insert\n2.Delete\n3.Display\n4.Exit\n";
	int choice;
	cout<<"Enter your choice:";
	cin>>choice;
	switch(choice){
		case 1:
			int x;
			cout<<"Enter a number:";
			m.insertHeap(x);
			break;
		case 2:
			m.deleteMin();
			break;
		case 3:
			m.display();
			break;
		case 4:
			cout<<"\nExiting\n";
			return 0;
		default:
			cout<<"Invalid choice!\n";
	}
	}while(choice!=4);
	return 0;
}
