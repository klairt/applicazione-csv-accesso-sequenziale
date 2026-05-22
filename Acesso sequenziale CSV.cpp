#include <iostream>
#include <fstream> 
#include <string>
using namespace std;

//funzione che inserisce un nuovo indirizzo
bool Insert_dati(string classe, string descrizione, string numero, string subalterno, string CAP, string ISTAT, double lng, double lat)
{
	ifstream read("Comune_Bergamo_-_Numerazione_civica.csv"); //apre il file
	ofstream write("file_copia.csv");
	
	if(!read.is_open()||!write.is_open()) //controlla se sono aperti
	{
	  return false;
	   
	}else
	{
		/*
		FUNZIONAMENTO
		Copia in line i contenuti di read, copiandoli ad uno ad uno in write fino a raggiungere l'end of file.
		Dopodiché, inserisce un ultima riga con il nuovo indirizzo inserito dall'utente 
		*/
		string line;
		
		while(getline(read,line))	
		{
			write<<line<<endl;
		}
		
		write<<classe<<","<<descrizione<<","<<numero<<","<<subalterno<<","<<CAP<<","<<ISTAT<<","<<lng<<","<<lat<<","<<"\n";
		read.close();
		write.close();
		
		if(remove("Comune_Bergamo_-_Numerazione_civica.csv")==0&&rename("file_copia.csv","Comune_Bergamo_-_Numerazione_civica.csv")==0)
		{	

			return true;
		}else
		{
			return false;
		}
		
	}
}






int main() {
  	
  	int reply; 
  	string classe, descrizione, numero, subalterno, CAP, ISTAT;
  	double lng,lat;
  	
  	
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
			
			cout<<"\nInserire la classe:";
			getline(cin,classe);
			cout<<"\nInserire la descrizione:";
			getline(cin,descrizione);	
			cout<<"\nInserire il numero:";
			getline(cin,numero);	
			cout<<"\nInserire il subalterno:";
			getline(cin,subalterno);	
			cout<<"\nInserire il CAP:";
			getline(cin,CAP);
			cout<<"\nInserire il ISTAT:";
			getline(cin,ISTAT);	
			cout<<"\nInserire la longitudine:";
			cin>>lng;
			cout<<"\nInserire la latitudine:";
			cin>>lat;
				
			bool error=Insert_dati(classe,descrizione,numero,subalterno,CAP,ISTAT,lng,lat); //variabile che controlla se è stato aperto o meno il file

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
