#include <bits/stdc++.h>
using namespace std;
int main(){
    vector<int>strength;
    int sig;
    int choice;
    while(true){
        cout<<"Enter the signal: ";
        cin>>sig;
        strength.push_back(sig);
        cout<<"Enter 1 to continue and 0 to exit: ";
        cin>>choice;
        if(choice==1){
            continue;
        }
        else{
            break;
        }
    }
    sort(strength.begin(), strength.end());
    cout<<"Second Largest: "<<strength[1];
    return 0;
    
}
