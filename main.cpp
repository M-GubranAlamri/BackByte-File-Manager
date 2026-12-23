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
Node * root=new Node("C:");


int main() {
    
    return 0;
}
