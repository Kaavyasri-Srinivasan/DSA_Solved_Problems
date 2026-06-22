#include <bits/stdc++.h>
using namespace std;
int main(){
    list<pair<string, int>>stud;
    int mark;
    string name;
    int choice;
    while(true){
        cout<<"Enter the name: ";
        cin>>name;
        cout<<"Enter the mark: ";
        cin>>mark;
        stud.push_back({name,mark});
        cout<<"Enter choice 1 to continue and 0 to quit: ";
        cin>>choice;
        if(choice==1){
            continue;
        }
        else{
            break;
        }
    }
    for(auto it: stud){
        if(it.second==89){
            cout<<it.first<<"\n";
        }
    }
    return 0;
}
