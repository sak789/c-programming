#include<iostream>
#include<vector>
#include<string>
using namespace std;
int main() {
    vector<string>tasks;
    int choice;
    string task;
    do{
        cout<<"\n====TO DO LIST====\n";
        cout<<"1.Add Task\n";
        cout<<"2.View Task\n";
        cout<<"3.Exit Task\n";
        cout<<"enter your choice:";
        cin>>choice;
        cin.ignore();
        if(choice==1){
            cout<<"enter task:";
            getline(cin,task);
            tasks.push_back(task);
            cout<<"Task added!\n";
        }else if(choice==2){
            cout<<"\n---Your Tasks---\n";
            if(tasks.empty()){
                cout<<"No tasks yet.\n";
            }else{
                for(int i=0;i<tasks.size();i++){
                    cout<<i + 1<<"."<<tasks[i]<<"\n";
                }
            }
        }else if(choice == 3){
            cout<<"goodbye!\n";
        }else{
            cout<<"Invalid choice!\n";
        }
    }while (choice !=3);
    return 0;
}