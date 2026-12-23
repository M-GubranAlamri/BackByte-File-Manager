#include <iostream>
#include <vector>
#include <string>
#include <conio.h>
using namespace std;

struct Node {
    string name;
    vector<Node*> folder;
    vector<string> files;
    Node(string name){
        this->name=name;
    };
};
vector <Node*> stuck;
vector <Node*> result;

Node * copy=NULL;
Node * mov=NULL;
string n_mov="";

Node * root=new Node("pc");

void addFolder(string name){}//raad

void addFile(string name){}//raad

void openFolder(string) {}//khalilshow

void backStep(){}//khalil

void showPath(){}//khalil

void rename(string name){}//khalil

void copyFolder(string name){}//jaber

void peastFolder(){ }//jaber

bool deleteNode(string name ){}//jaber

void mov(string name ){}//raad

Node * searsh(string name){}//jaber

void shw(){}//raad

int main() {
    //gubran alamri 
    return 0;
}
