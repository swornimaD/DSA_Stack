#include<iostream>
#define max 5
using namespace std;

class Circular{
    int rear, front;
    int array[max];

public:
    Circular(){
        rear = max - 1;     // FIX
        front = max - 1;    // FIX
    }

    void make_empty(){
        rear = max - 1;
        front = max - 1;
        cout << "empty!\n";
    }

    void enqueue(int x){
        if(front == (rear + 1) % max){
            cout << "queue is full!\n";
        } else {
            rear = (rear + 1) % max;
            array[rear] = x;
        }
    }

    int dequeue(){
        if(rear == front){
            cout << "queue is empty!\n";
            return -1;   // FIX
        } else {
            front = (front + 1) % max;
            int temp = array[front];
            cout << "the deleted element is: " << temp << endl;
            return temp; // FIX
        }
    }

    void traverse(){
        if(front == rear){
            cout << "the queue is empty!\n";
            return;   // FIX
        }

        for(int i = (front + 1) % max; ; i = (i + 1) % max){
            cout << array[i] << " ";
            if(i == rear)
                break;
        }
        cout << endl;
    }
};

int main(){
    Circular obj;
    int choice, x;

    do{
        cout << "\nenter choice: ";
        cin >> choice;

        switch(choice){
            case 1:
                obj.make_empty();
                break;
            case 2:
                cout << "Enter value: ";
                cin >> x;
                obj.enqueue(x);
                break;
            case 3:
                obj.dequeue();
                break;
            case 4:
                obj.traverse();
                break;
            case 5:
                cout << "Swornima Dangol";
                break;
            default:
                cout << "error!";
        }
    } while(choice != 5);

    return 0;
}

