#include <iostream>

using namespace std;

class payment {
	public: 
	//Cash payment
	   void processpayment(int amount) {
		   cout <<"C ash payment: "<<amount<<endl;
	   }
	//card payment 
	void processpayment(double amount, double fee){
		cout<<"Card payment: "<<amount + fee<<endl;
	}  
	//mobile payment 
	void processpayment(double amount, double fee, double discount) {
		cout<<"Mobile payment: "<<amount + fee - discount << endl;
		
	}
};

int main() {
	//AN object 
	
	
	payment p;
	
	//demonstrate cash payment
	p.processpayment(1000);
	
	//demonstrate card payment
	p.processpayment(2000.0 , 100.0);
	
	//demonstrate mobile payment 
	p.processpayment (3000.0, 50.0, 200.0);
	
	return 0;
}