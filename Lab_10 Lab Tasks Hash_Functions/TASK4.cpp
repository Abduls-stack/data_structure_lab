#include <iostream>
#include <string>
using namespace std;

class Order {
public:
    int id;
    string customer,product;
};

class HashTable {
    Order table[10];
    bool used[10];

public:
    HashTable() {
        for(int i=0;i<10;i++)
            used[i]=false;
    }

    void insert(int id,string customer,string product) {
        int index=id%10;
        while(used[index])
            index=(index+1)%10;

        table[index]={id,customer,product};
        used[index]=true;
    }

    void display() {
        for(int i=0;i<10;i++) {
            cout<<i<<" : ";
            if(used[i])
                cout<<table[i].id<<" "<<table[i].customer<<" "<<table[i].product;
            else
                cout<<"Empty";
            cout<<endl;
        }
    }
};

int main() {
    HashTable h;
    h.insert(501,"Ali","Laptop");
    h.insert(511,"Ahmed","Mobile");
    h.insert(521,"Sara","Headphones");
    h.insert(506,"Bilal","Keyboard");
    h.insert(516,"Ayesha","Mouse");
    h.insert(526,"Hassan","Monitor");
    h.insert(508,"Fatima","Printer");
    h.insert(518,"Usman","Tablet");
    h.display();
}
