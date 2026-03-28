#include <iostream>
using namespace std;

main(){
	/*
	int edad, *p_edad;
	p_edad=&edad;
	cout<<"Ingrese Edad: ";
	cin>>edad;
	cout<<*p_edad<<endl;
	
	if(*p_edad>18){
		cout<<"Mayor de edad"<<endl;
	}else{
		cout<<"Menor de edad"<<endl;
	}
	*/
	
	/*
	int total=0,*p_notas;
	//int notas[total];
	*p_notas=new int[total];
	char res;
	//int *p_notas=notas;
	
	do{
		cout<<"Ingrese nota "<<total<<":";
		cin>>*p_notas[total];
		total++;
		cout<<"Desea ingresar otro valor (s/n): ";
		cin>>res;
	}while(res=='s' || res=='S');
	
	cout<<"---Mostrar notas---"<<endl;
	for(int iter=0;iter <total;iter++){
		cout<<"Nota ("<<iter<<"): "<<*p_notas<<endl;
		*p_notas++;
	}
	*/
	
	int fil=0,col=0,**pm_notas;
	cout<<"Ingrese la cantidad de Estudiantes: ";
	cin>>fil;
	cout<<"Ingrese la cantidad de Notas por estudiante: ";
	cin>>col;
	
	pm_notas=new int*[fil];
	for (int iter=0;iter<fil;iter++){
		pm_notas[iter]=new int[col];
		
	}
	for (int iter=0;iter<fil;iter++){
		cout<<"________Estudiante_________ "<<iter<<endl;
		for (int iiter=0;iiter<fil;iiter++){
			cout<<"Nota: "<<iiter<<" : ";
			cin>>*(*(pm_notas+iter)+iiter);
		}
		cout<<"_________________"<<endl;
	}
	cout<<"---Mostrar Notas---"<<endl;
	for (int iter=0;iter<fil;iter++){
		
		for (int iiter=0;iiter<fil;iiter++){
			cin>>*(*(pm_notas+iter)+iiter);
		}
		cout<<"_________________"<<endl;
	}	
	for (int iter=0;iter<fil;iter++){
		delete[]pm_notas[iter];
		
	}
	delete[]pm_notas;
	
	
		
	system("pause");
}
//delete[] p_notas;
