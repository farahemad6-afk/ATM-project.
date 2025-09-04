#include<iostream>
using namespace std;
// Variable
double balance =1000;
int deposit =0;
int withDraw =0;
int passWord =2025;
int choice =0;
//
void show(){
    cout<<"----Menu---- \n";
    cout<<"1) Balance.\n";
    cout<<"2) WithdDraw.\n";
    cout<<"3) Deposit.\n";
    cout<<"4) Exit. \n";

}

void process(){
    cout<<"Enter your passWord:"<<endl;
    cin>> passWord;
do{
    if(passWord==2025){
        cout<<"Enter your choice:";
        cin>> choice;
        switch(choice){
            case 1:
              cout<<"Your balance is:"<< balance << endl;
            case 2:
               cout<<"Note : your Balance is :"<< balance<<endl;
               cout<<"Enter your amount:"<< endl;
               cin>> withDraw;

               if(withDraw>balance){
                cout<<"Sorry you can't withDraw this amount.\n";
               }
               else{
                balance-=withDraw;cout<<"Now: your Balance is:"<< balance<<endl;
               }
               break;
            case 3:
              cout<<"Your current balance is:"<< balance<< endl;
              cout<<"Enter your deposit money:";
              cin>> deposit;
              balance+=deposit;
              cout<<"Your new balance is:"<< balance<<endl;
              break;
            case 4:
              cout<<"Thank you"<<endl;
              break;
            } 
            
               
            
            
        }
    else{
        char option='o';
        cout<<"password is Incorrect, Do you went to try Again? Enter [Y] of yes or [n] for No.\n";
        cin>> option;

        if(option=='Y' || option== 'y'){
            cout<<"Enter your password:"<<endl;
            cin>> passWord;
        }
        else{
            choice=4;
        }
    }
    } while (choice<4);
    
        
}
    


int main(){

    show();
    process();

    return 0;
}

