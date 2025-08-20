#include<iostream>
using namespace std;
class Person{
private:
    string name,cnic;
public:
    Person(string n="",string c=""){
	name=n;
	cnic=c;
	}
    virtual void show(){
	cout<<"Name:"<<name<<"CNIC:"<<cnic;
	}
    string getName(){ 
	return name;
	}
    string getCNIC(){
	return cnic;
	}
};
class Customer:virtual public Person{
public:
    Customer(string n="",string c=""):
	Person(n,c){}
};
class BankEntity:virtual public Person{
public:
    BankEntity(string n="",string c=""):Person(n,c){}
};
class Account:public Customer,public BankEntity {
    int accNo;
public:
    Account(int a=0,string n="",string c=""):Person(n,c),Customer(n,c),BankEntity(n,c){
    accNo=a;
    }
    int getAccNo(){
	return accNo;
	}
    void show()override{
    cout<<"AccNo:"<<accNo<<"  ";Person::show();cout<<"\n";
    }
};
class Bank{
    Account*arr[10];
    int count;
public:
    Bank(){
	count=0;
	}
    ~Bank(){
	for(int i=0;i<count;i++)delete arr[i];
	}
    void addAccount(int a,string n,string c){
    arr[count++]=new Account(a,n,c);
    }
    void searchByNo(int a){
    for(int i=0;i<count;i++)
    if(arr[i]->getAccNo()==a)arr[i]->show();
    }
    void searchByName(string n){
    for(int i=0;i<count;i++)
    if(arr[i]->getName()==n)arr[i]->show();
    }
    void searchByCNIC(string c){
    for(int i=0;i<count;i++)
    if(arr[i]->getCNIC()==c)arr[i]->show();
    }
};
int main(){
    Bank b;
    int ch;
    while(true){
    cout<<"\n1.Add Account\n2.Search By AccNo\n3.Search By Name\n4.Search By CNIC\n0.Exit\nChoice: ";
    cin>>ch;
    switch(ch){
    case 1:{
    int no; string n,c;
    cout<<"Enter AccNo:";cin>>no;
    cout<<"Enter Name:";cin>>n;
    cout<<"Enter CNIC:";cin>>c;
    b.addAccount(no,n,c);
    break;
    }
    case 2:{
	int no;
	cout<<"Enter AccNo:";
	cin>>no;
	b.searchByNo(no);
	break;
	}
    case 3:{
	string n;
	cout<<"Enter Name: ";
	cin>>n;
	b.searchByName(n);
	break;
	}
    case 4:{
	string c;
	cout<<"Enter CNIC: ";
	cin>>c;
	b.searchByCNIC(c);
	break;
	}
    case 0:
	return 0;
    }
    }
}
