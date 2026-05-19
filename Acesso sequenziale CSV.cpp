#include <iostream>
#include <fstream> 
#include <string>
using namespace std;


bool Insert_dati()
{
	ifstream read("Comune_Bergamo_-_Numerazione_civica.csv"); //apre il file
	ofstream write("file_copia.csv");
	
	if(!read.is_open()||!write.is_open()) //controlla se sono aperti
	{
	  return false;
	   
	}else
	{
		string line;
		
		while(!read.eof())	
		{
			getline(read, line);
			write<<line<<endl;
		}

	}
	
	return true;
		
}


int main() {
  	
  	int reply; 
  	do
	{
	
		cout<<"1 - Inserimento di un nuovo record \n2 - Visualizzazione dei file \n3 - Modifica di un record\n4 - Cancellazione di un record\n\n";
		cout<<"Scegliere una funzione:";
		cin>>reply;
	
	fflush(stdin); //svuota il buffer
	
	//switch	
	switch(reply)		
	{
	 case 1: 
	
		{ 
			//Inserimento
			
			bool error=Insert_dati( ); //variabile che controlla se è stato aperto o meno il file

		 	if(error==false)
		 	{
	 			cout<<"\nErrore nell'apertura del file.\n\n";
		 	}else
		 	{

            	 cout<<"\nI dati sono stati inseriti correttamente!\n\n";

	 	 	}
		
			break;
		}
	 
	 case 2:	
	
		{ 
			//Visualizzazione 
		
		    break;
		}

      

        case 3:
        {
            //Modifica

			break;
        }

		case 4:
        {
            //Cancellazione

			break;
        }
        
     default: 
    	cout<<"\nOpzione non valida.\n";
    	break;
    
	}
	}while(reply!=0);
  	
	return 0;
}