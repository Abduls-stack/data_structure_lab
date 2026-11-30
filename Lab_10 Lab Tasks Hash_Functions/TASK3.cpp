#include <iostream>
#include <string>
using namespace std;

class Registration {
public:
    int id;
    string name,course;
};

class HashTable {
    Registration table[10];
    bool used[10];

public:
    HashTable() {
        for(int i=0;i<10;i++)
            used[i]=false;
    }

    void insert(int id,string name,string course) {
        int index=id%10;
        while(used[index])
            index=(index+1)%10;

        table[index]={id,name,course};
        used[index]=true;
    }

    void display() {
        for(int i=0;i<10;i++) {
            cout<<i<<" : ";
            if(used[i])
                cout<<table[i].id<<" "<<table[i].name<<" "<<table[i].course;
            else
                cout<<"Empty";
            cout<<endl;
        }
    }
};

int main() {
    HashTable h;
    h.insert(401,"Usman","CS101");
    h.insert(411,"Fatima","AI201");
    h.insert(421,"Hamza","SE301");
    h.insert(406,"Zain","CS102");
    h.insert(416,"Maryam","AI202");
    h.insert(426,"Hassan","SE302");
    h.insert(408,"Ayesha","CS103");
    h.display();
}
