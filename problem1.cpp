#include <iostream>
using namespace std;
void search(string s,char& key) {
    int n=s.length();
    bool found=false;
    for(int i=0;i<n;i++) {
        if(s[i]==key) {
            found=true;
            break;
        }
        }
    if(!found) {
        cout<<"Not found"<<endl;
    }else {
        cout<<"Found"<<endl;
    }
    }

int main() {
    string s;
    cout<<"Enter string: ";
    getline(cin,s);
    char key;
    cout<<"Enter key: ";
    cin>>key;
    search(s,key);
    return 0;

}
