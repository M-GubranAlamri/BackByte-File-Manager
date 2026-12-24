#include <iostream>
#include <vector>
#include <string>
#include <conio.h>
using namespace std;

struct Node
{
    string name;
    vector<Node *> folder;
    vector<string> files;
    Node(string name)
    {
        this->name = name;
    };
};
vector<Node *> stuck;
vector<Node *> result;

Node *copy = NULL;
Node *mov = NULL;
string n_mov = "";

Node *root = new Node("pc");

void addFolder(string name) {
    Node* cur = stuck.empty() ? root : stuck.back();
    Node* newFolder = new Node(name);
    cur->folder.push_back(newFolder);
    stuck.push_back(newFolder);
}
void addFolder(string name) {} // raad

void addFile(string name) {
    Node* cur = stuck.empty() ? root : stuck.back();
    cur->files.push_back(name);
}

void addFile(string name) {} // raad

void openFolder(string) {} // khalilshow

void backStep() {} // khalil

void showPath() {} // khalil

void rename(string name) {} // khalil

void copyFolder(string name) {} // jaber

void peastFolder() {} // jaber

void deleteFolderMemory(Node *current)
{
    for (int i = 0; i < current->folder.size(); i++)
    {
        deleteFolderMemory(current->folder[i]);
    }
    delete current;
}
bool deleteNode(string name)
{
    if (stuck.empty())
        return false;
    Node *current = stuck.back();
    for (int i = 0; i < current->files.size(); i++)
    {
        if (current->files[i] == name)
        {
            current->files.erase(current->files.begin() + i);
            return true;
        }
    }
    for (int i = 0; i < current->folder.size(); i++)
    {
        if (current->folder[i]->name == name)
        {
            Node *deletedFolder = current->folder[i];
            current->folder.erase(current->folder.begin() + i);

            deleteFolderMemory(deletedFolder);
            return true;
        }
        return false;
    }

} // jaber

void mov(string name) {
    Node* cur = stuck.empty() ? root : stuck.back();
    for (int i = 0; i < cur->folder.size(); i++) {
        if (cur->folder[i]->name == name) {
            mov = cur->folder[i];
            n_mov = name;
            cout << "Found: " << name << endl;
            return;
        }
    }
    for (int i = 0; i < cur->files.size(); i++) {
        if (cur->files[i] == name) {
            n_mov = name;
            cout << "Found: " << name << endl;
            return;
        }
    }
    cout << "Not found" << endl;
}


Node * searsh(string name){}//jaber

void shw() {
    Node* cur = stuck.empty() ? root : stuck.back();
    for (int i = 0; i < cur->folder.size(); i++) {
        cout << "[DIR] " << cur->folder[i]->name << endl;
    }
    for (int i = 0; i < cur->files.size(); i++) {
        cout << "[FILE] " << cur->files[i] << endl;
    }
}


int main() {
    //gubran alamri 
    return 0;
}
