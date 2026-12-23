// #include<iostream>
// using namespace std;
// class customer{

//     public:

//     string name;
//     int balance;
//     int acc_no;

//     // default consturctor
//     customer(){
//         cout<<"constuctor is called"<<endl;
//     }

//     // parameterized constuctor
//     customer(string name,int balance){
//         this->name=name;
//         this->balance=balance;
//         this->acc_no=acc_no;
//     }

//     // inline constructor
//     inline customer(string n,int b,int an): name(n),balance(b),acc_no(an){

//     }

//     // copy constructor - if we does not add this, just make call from main() then still it works
//     customer(customer &copy){
//         name=copy.name;
//         balance=copy.balance;
//         acc_no=copy.acc_no;
//     }

//     void display(){
//         cout<<name<<" "<<balance<<" "<<acc_no<<endl;
//     }
// };

// int main(){
//     customer c1;
//     customer c2("rohit",700);
//     customer c3("pranav",100,76563245);

//     c2.display();
//     c3.display();

//     customer c4(c3);  // copy constructor
//     c4.display();

//     customer c5=c3;
//     c5.display();

//     customer c6;
//     c6=c3;
//     c6.display();
// }


#include<iostream>
using namespace std;

class customer
{
    public:

    string name;
    int* data;

    customer(){
        cout<<"constructor is called"<<endl;
    }

    customer(string name){
        this->name=name;
        cout<<"constructor -> "<<name<<endl;
    }

    ~customer(){
        cout<<"destructor -> "<<name<<endl;
    }
};

int main(){
    // customer c1;

    customer c2("1");
    customer c3("2");
    customer c4("3");

    customer *c5 = new customer("4");  // destructor is not called for this
    delete c5;   // to delete

}