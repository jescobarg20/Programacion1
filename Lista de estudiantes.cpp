
#include <iostream>
#include <fstream>
#include <string>
#include <sstream>
#include <cstdlib> 

using namespace std;

//Ingresos de datos de estudiantes en ciclo do while

int main(){
	
	string nombre;
	string carnet;
	int nota_1;
	int nota_2;
	int nota_3;
	float promedio;
	char opcion;
	int opcion1;
	string valor;
	
	//Nombre que sequedara fijo del archivo
	const string filename ("c://lgoritmos//Estudiantes.txt"); //almacenamiento de datos en un archivo
	
	//Validación de creación de archivo.txt
	ofstream lista;
    
	lista.open("Estudiantes.txt", ios::app); //abrira el archivo
	
	if (lista.fail()){ //Nos mostrara un error si no encuentra ningun documento
		cout<<"Error no se pudo abrir el archivo" << endl;
	 return 1;
	}
	
	do{
	
		cout<<"PROYECTO LISTADO DE ESTUDIANTES \n\n";
	cout<<"1:- Ingresar Estudiantes\n";
	cout<<"2:- Mostrar Estudiantes\n";
	cout<<"3:- Promedio Estudiante\n";
	cout<<"4:- Reporte\n";
	cout<<"5:- Salir\n";
	cout<<" \n Ingrese la opcion deseada: ";
	cin>>opcion1;
	
	if(opcion1 == 1){
		cout<<"INGRESO DE ESTUDIANTES\n";
	
		do {
		
		cout<< "\nIngrese el nombre del estudiante: ";
		cin.ignore(); 
		getline(cin, nombre); //Se convierte en una sola linea
		
		cout<< "Ingrese el carnet del estudiante: ";
		cin>> carnet;		
		
		do {
			cout<< "Ingrese primera nota: ";
		cin>> nota_1;
		if (nota_1 >100) {
			cout<<"La nota no puede ser mayor a 100 \n";
		} else
		if (nota_1 < 0) {
			"La nota no puede ser menor a cero \n ";
		}
		}
		
		while (nota_1 > 100 || nota_1 < 0 )	;
		
		cout<< "\n Ingrese la segunda nota: ";
		cin>> nota_2;
		
		cout<< "Ingrese la tercera nota: ";
		cin>> nota_3;
		
		//Guardado en el archivo con formato separado por (;)
		
		lista << carnet<< ";" << nombre << ";" << nota_1 << ";" << nota_2 << ";"<< nota_3 << endl;
		
		cout<< "Desea ingresar otro estudiante? (S/N): ";
		cin>> opcion;
		
	} while (opcion == 'S' || opcion == 's');
	cin.ignore();
	lista.close();
	cout<< "Datos guardados en "<< lista<< endl;
}

	else if(opcion1 ==2){
			
	ifstream archivo("Estudiantes.txt"); //Se abrira el archivo en modo lectura
	
	if (!archivo.is_open()){
		cout <<"Error no se logro abrir el archivo: "<<endl;
		return 1;
	}
	
	string linea;
	
	cout<<"Contenido de archivo: "<< endl;
	cout<<"--------------------------------"<<endl;
	
	//Lectura linea por linea
	while (getline(archivo, linea)){
		cout << linea << endl;
	}
	
	lista.close(); //Cerrar el archivo
		
	}

    else if (opcion1 ==3){
	cout << "Ingrese el carnet del estudiante: ";
    cin >> valor;

    ifstream archivo("Estudiantes.txt");  //nombre del archivo que se necesita leer
    string linea;

    bool encontrado = false;

    while (getline(archivo, linea)) {
        stringstream ss(linea);
        string carnet, nombre, nota_1, nota_2, nota_3;

        getline(ss, carnet, ';'); //leer las variables hasta que encuentre un ";"
        getline(ss, nombre, ';');
        getline(ss, nota_1, ';');
        getline(ss, nota_2, ';');
        getline(ss, nota_3, ';');

        if (valor == carnet) {
        	
        	//Comprobación de datos
            cout << "\n";
            cout << "Carnet: " << carnet << endl;
            cout << "Nombre: " << nombre << endl;
            cout << "Nota 1: " << nota_1 << endl;
            cout << "Nota 2: " << nota_2 << endl;
            cout << "Nota 3: " << nota_3 << endl;
            
             // Calcular promedio
            float n1 = atof(nota_1.c_str()); //atof es variable solo para convertir números
            float n2 = atof(nota_2.c_str());
            float n3 = atof(nota_3.c_str());
            float promedio = (n1 + n2 + n3) / 3;
            cout << "Promedio: " <<promedio << endl;
            if(promedio > 61) {
            	cout<< "APROBADO\n";
			}
			else
			{
				cout<< "REPROBADO\n";
			}
            encontrado = true;
            break; //cerrar o salir
        }
    }
    if (!encontrado) {
        cout << "Estudiante con carnet " << valor << " no encontrado.\n"; //busqueda del carnet del estudiante
    archivo.close();
}

    archivo.close();
	}

    //Reportes
    else if(opcion1 == 4){
    	ifstream archivo("Estudiantes.txt"); //se buscaran estudiantes en el archivo 
    	ofstream reporte("Reportes.txt"); //se creara archivo
    	
    	if (!archivo.is_open() || !reporte.is_open()){
    		cout << "Error no se logro abrir el archivo(s).\n";
		}else{
		
		string linea;
		
		cout<<"\n Reportes de estudiantes\n";
		cout<<"-------------------------------\n";
		reporte<< "Reportes de estudiantes\n";
		reporte<<"----------------------------\n";
		
		while(getline(archivo, linea)){
			stringstream ss(linea);
			string carnet, nombre, nota_1, nota_2, nota_3;
			
			//comprobación de datos
			getline(ss, carnet, ';');
			getline(ss, nombre, ';');
			getline(ss, nota_1, ';');
			getline(ss, nota_2, ';');
			getline(ss, nota_3, ';');
			
		 // Calcular promedio
            float n1 = atof(nota_1.c_str());
            float n2 = atof(nota_2.c_str());
            float n3 = atof(nota_3.c_str());
            float promedio = (n1 + n2 + n3) / 3;
			
			cout <<"carnet: " << carnet <<endl;
			cout << "Nombre: "<< nombre<< endl;
			cout << "Notas: "<<nota_1<<","<<nota_2<<","<<nota_3<< endl;
			cout << "Promedio: "<<promedio<<endl;
			cout << (promedio >= 61 ? "(APROBADO)" : "(REPROBADO)");
			cout<<endl;
			cout<<"------------------------------------\n";
			
			reporte <<"Carnet: "<<carnet<<endl;
			reporte << "Nombre: "<< nombre<<endl;
			reporte << "Promedio: "<<promedio;
			reporte << (promedio >=61 ? "(APROBADO)" : "(REPROBADO)");
			reporte << endl;
		}
		 archivo.close(); //cerrado de archivos
		 reporte.close();
		 cout<<"\n Reporte generado en c://algoritmos//Reportes.txt\n";
	}
}
	
	//Salir del programa
	
	else if (opcion1 == 5){
		cout<<"saliendo del programa\n";
	}
	
	else{
		cout << "Opcion invalida, intente nuevamente\n";
	}
	
} while (opcion1 !=5); //se repetira hasta que se eligar salir del programa

    return 0;
}

