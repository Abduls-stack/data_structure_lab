#include <iostream>
#include <string>
using namespace std;

class Patient {
public:
    int id;
    string name, disease;
};

class HashTable {
    Patient table[10];
    bool used[10];

public:
    HashTable() {
        for(int i=0;i<10;i++)
            used[i]=false;
    }

    void insert(int id,string name,string disease) {
        int index=id%10;
        while(used[index])
            index=(index+1)%10;

        table[index]={id,name,disease};
        used[index]=true;
    }

    void display() {
        for(int i=0;i<10;i++) {
            cout<<i<<" : ";
            if(used[i])
                cout<<table[i].id<<" "<<table[i].name<<" "<<table[i].disease;
            else
                cout<<"Empty";
            cout<<endl;
        }
    }
};

int main() {
    HashTable h;
    h.insert(201,"Ahmed","Fever");
    h.insert(211,"Sara","Flu");
    h.insert(221,"Ali","Diabetes");
    h.insert(205,"Hassan","Allergy");
    h.insert(215,"Ayesha","Asthma");
    h.insert(208,"Bilal","Fever");
    h.display();
}
