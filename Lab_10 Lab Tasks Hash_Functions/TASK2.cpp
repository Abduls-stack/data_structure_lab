#include <iostream>
#include <string>
using namespace std;

class Book {
public:
    int id;
    string title,author;
};

class HashTable {
    Book table[10];
    bool used[10];

public:
    HashTable() {
        for(int i=0;i<10;i++)
            used[i]=false;
    }

    void insert(int id,string title,string author) {
        int index=id%10;
        while(used[index])
            index=(index+1)%10;

        table[index]={id,title,author};
        used[index]=true;
    }

    void display() {
        for(int i=0;i<10;i++) {
            cout<<i<<" : ";
            if(used[i])
                cout<<table[i].id<<" "<<table[i].title<<" "<<table[i].author;
            else
                cout<<"Empty";
            cout<<endl;
        }
    }
};

int main() {
    HashTable h;
    h.insert(301,"Data Structures","Mark Allen");
    h.insert(311,"C++ Programming","Bjarne");
    h.insert(321,"Database Systems","Elmasri");
    h.insert(305,"Computer Networks","Tanenbaum");
    h.insert(315,"Operating Systems","Galvin");
    h.insert(308,"Artificial Intelligence","Russell");
    h.display();
}
