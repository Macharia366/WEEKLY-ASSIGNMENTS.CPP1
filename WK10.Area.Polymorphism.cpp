#include <iostream>

using namespace std;

class shape {
	public: 
		virtual void area () {
			cout <<"Area calculation not defined for generic shape."<<endl;
			
		}
};

class rectangle: public shape {
	public: 
		double length , width ;
		
		rectangle(double L, double W) {
			length = L;
			width = W;
			
		}
		
		void area() {
			cout <<"Area of Rectangle: "<< length * width;
			
		}
};

class circle : public shape {
	public:
		double radius;
	 
	    circle(double R) {
			radius = R;
			
		}
		void area() {
			cout<<"Area of Circle: "<<3.14 * radius * radius <<endl;
		}
};
class polymorphismTest {
	public:
		void run() {
			int choice;
			shape * shape;
			
			cout<<"choose a shape: "<< endl;
			cout<<"1.Rectangle "<<endl;
			cout<<"2.Circle"<<endl;
			cin>>choice;
			
			if (choice ==2) {
				double radius ;
				
				cout <<"Enter radius: ";
				cin>>radius;
				
				circle c(radius);
				shape = &c;
				
				shape ->area();
				
			}
			else{
				cout<<"invalid choice."<<endl;
			}
		}
};
int main () {
	polymorphismTest p;
	p.run();
	
	return 0;
}