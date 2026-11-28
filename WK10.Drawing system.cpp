#include <iostream>
 using namespace std;
 
 //Base class
 class shape {
	 public:
	 	virtual void draw(){
			 
		 }
 };
 
 //Derived classes 
 class circle: public shape {
	 public: 
	 	void draw() {
			 cout<<"Drawing circles "<<endl;
			 
		 }
 };
 class rectangle: public shape {
	 public:
	 	void draw() {
			 cout<<"Drawing rectangle"<<endl;
		 }
 };
 class triangle: public shape {
	 public:
	 	void draw() {
			 cout <<"Drawing Triangle"<<endl;
		 }
 };
 // Main finction
 int main() {
	 shape * shape; 
	 
	 circle c;
	 rectangle r;
	 triangle t;
	 
	 shape = &c;
	 shape->draw();
	 
	 shape = &r;
	 shape->draw();
	 
	 shape = &t;
	 shape->draw();W
	 
	 return 0;
 }	 	