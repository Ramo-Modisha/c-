#include <iostream>
using namespace std;
int main()
{
 int num;
 int room;
 int days;
 cout<<"we have 3 rooms available in 3 categories"<<endl;
 cout<<"we have rooms avilable in 3 categories"<<endl;
 cout<<"1 is single room"<<endl;
    cout<<"2 is double room"<<endl;
    cout<<"3 is deluxe room"<<endl;
    cout<<"pls enter your room category"<<endl;
    cin>>room;
    if(room==1){
        cout<<"you  have selected single room"<<endl;
        cout<<"Price of single room is 1000 per day"<<endl;
        cout<<"pls enter how many single rooms you want"<<endl;
        cin>>num;
        cout<<"you have selected "<<num<<" single rooms"<<endl;
        cout<<"pls enter how many days you want to stay"<<endl;
        cin>>days;
        cout<<"you have selected "<<days<<" days stay"<<endl;
        cout<<"your total amount is "<<num*days*1000<<"Rands"<<endl;
        cout<<"thank you for booking with us"<<endl;
    }
else if(room==2){
    cout<<"you  have selected double room"<<endl;
    cout<<"Price of double room is 2500 per day"<<endl;
    cout<<"pls enter how many double rooms you want"<<endl;
    cin>>num;
    cout<<"you have selected "<<num<<" double rooms"<<endl;
    cout<<"pls enter how many days you want to stay"<<endl;
    cin>>days;
    cout<<"you have selected "<<days<<" days stay"<<endl;
    cout<<"your total amount is "<<num*days*1000<<"Rands"<<endl;
    cout<<"thank you for booking with us"<<endl;
}
else if(room==3){
    cout<<"you  have selected deluxe room"<<endl;
    cout<<"Price of deluxe room is 5000 per day"<<endl;
    cout<<"pls enter how many deluxe rooms you want"<<endl;
    cin>>num;
    cout<<"you have selected "<<num<<" deluxe rooms"<<endl;
    cout<<"pls enter how many days you want to stay"<<endl;
    cin>>days;
    cout<<"you have selected "<<days<<" days stay"<<endl;
    cout<<"your total amount is "<<num*days*1000<<"Rands"<<endl;
    cout<<"thank you for booking with us"<<endl;
}
else{
    cout<<"invalid room category selected, please try again"<<endl;
    return 1;
    cout<<"if you want to book again, please restart the program"<<endl;
}
return 0;
}
