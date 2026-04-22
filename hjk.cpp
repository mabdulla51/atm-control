#include <iostream>
using namespace std;

class atm{

private:
    int balance;
    string name;
    int id;
public:
    atm(string na,int i,int bal){
    name=na;
    balance=bal;
    id=i;

    }

    void displayinfo(){
    cout<<"account name: "<<name<<endl;
    cout<<"account number: "<<id<<endl;
    cout<<"account balance: "<<balance<<endl;

    }
void deposit(int amount){
balance+=amount;
cout<<"your deposit is successful!!!!balance is: "<<balance<<endl;

}

void withdraw(int amount){
    if(amount>balance){
         cout<<"!!!!your account has been insufficient balance........"<<endl;
    }
    else{
        balance-=amount;
cout<<"your withdraw is successful!!!!balance is: "<<balance<<endl;

    }


}

void checkbal(){

cout<<"your >>!!!!balance is: "<<balance;

}


};







int main (){

atm user1("m. abdulla",65656565,14000);
int choice;
do{
int am;

int pin;
cout<<"please enter your atm card pin"<<endl;
cin>>pin;

if(pin==4545){
   user1.displayinfo();


 cout<<"                                    "<<endl;
cout<<"###welcome to islami bank limited atm###"<<endl;
cout<<"--------please choose any option--------------"<<endl;
cout<<">>press (1) to deposit balance"<<endl;
cout<<">>press (2) to withdraw balance"<<endl;
cout<<">>press (3) to check balance"<<endl;
cout<<">>press (4) to exit"<<endl;

cin>>choice;


switch(choice){
case 1:
    cout<<"plase enter deposit amount"<<endl;
    cin>>am;
    user1.deposit(am);

break;

case 2:
    cout<<"plase enter withdraw amount"<<endl;
    cin>>am;
    user1.withdraw(am);
break;

case 3:

    user1.checkbal();
    break;

    case 4:
cout<<"exiting";
    break;

default:
     cout<<"invalid choice"<<endl;


}





}


else{
     cout<<"wrong pin....!!\nplease enter correct pin"<<endl;

}
}
while(choice!=4);


return 0;
}
