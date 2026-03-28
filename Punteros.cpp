#include <iostream>
using namespace std;
main(){
	int edad=25, *p_edad;
	p_edad= &edad;
	cout<<"Edad: "<<edad<<endl;
	cout<<"Puntero edad: "<<*p_edad<<endl;
	cout<<"---Cambiar valores---"<<endl;
	
	*p_edad=40;
	//edad=40;
	cout<<"Edad: "<<edad<<endl;
	cout<<"Puntero edad: "<<*p_edad<<endl;
	cout<<"---Otra variable a p_edad---"<<endl;
	int edad2=100;

	p_edad=&edad;
	//edad=40;
	cout<<"Variable Edad: "<<edad<<endl;
	cout<<"Puntero edad: "<<*p_edad<<endl;
	cout<<"Variable Edad2: "<<edad2<<endl;
	system("pause");
	
}
