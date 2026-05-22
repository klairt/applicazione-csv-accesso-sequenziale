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

bool Update_dati(string descrizione1, string numero1, string subalterno1, string classe, string descrizione, string numero, string subalterno, string CAP, string ISTAT, double lng, double lat)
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
		Copia in line i contenuti di read, fino a quando non trova l'indirizzo ricercato. A quel punto, verifica se è effettivamente quello attraverso un secondo if.
		 Se è effettivamente l'indirizzo cercato, lo sostituisce, entrando in un ciclo che fa in modo di non ripetere il vecchio indirizzo, altimenti continua a scrivere fino alla fine del file
		*/
		string line,line1,line2;
		
		while(getline(read,line))	
		{	
			if(descrizione1==line)
			{	
				getline(read,line1);
				getline(read,line2);
				
				if(line1==numero1&&line2==subalterno1)
				{
					write<<classe<<","<<descrizione<<","<<numero<<","<<subalterno<<","<<CAP<<","<<ISTAT<<","<<lng<<","<<lat<<","<<"\n";
				}
				
				for(int i=0;i<7;i++)
				{
					getline(read,line);
				}
			}
			else
				write<<line<<endl;
		}
		
		if(remove("Comune_Bergamo_-_Numerazione_civica.csv")==0&&rename("file_copia.csv","Comune_Bergamo_-_Numerazione_civica.csv")==0)
		{	
			return true;
		}else
		{
			return false;
		}
		
		read.close();
		write.close();
		
		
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
			string  descrizione1, numero1, subalterno1;
			
			//chiede indirizzo vecchio
			cout<<"\nInserire la descrizione del indirizzo da cambiare:";
			getline(cin,descrizione1);	
			cout<<"\nInserire il numero del indirizzo da cambiare:";
			getline(cin,numero1);	
			cout<<"\nInserire il subalterno del indirizzo da cambiare:";
			getline(cin,subalterno1);
			//chiede indirizzo nuovo		
			cout<<"\n\nInserire la classe del nuovo indirizzo:";
			getline(cin,classe);
			cout<<"\nInserire la descrizione del nuovo indirizzo:";
			getline(cin,descrizione);	
			cout<<"\nInserire il numero del nuovo indirizzo:";
			getline(cin,numero);	
			cout<<"\nInserire il subalterno del nuovo indirizzo:";
			getline(cin,subalterno);	
			cout<<"\nInserire il CAP del nuovo indirizzo:";
			getline(cin,CAP);
			cout<<"\nInserire il ISTAT del nuovo indirizzo:";
			getline(cin,ISTAT);	
			cout<<"\nInserire la longitudine del nuovo indirizzo:";
			cin>>lng;
			cout<<"\nInserire la latitudine del nuovo indirizzo:";
			cin>>lat;
			
			bool error=Update_dati(descrizione1, numero1, subalterno1, classe, descrizione, numero, subalterno, CAP, ISTAT, lng, lat);
			
			if(error==false)
			{
				cout<<"\nErrore nella modifica del file.\n\n";
		 	}else
			{
            
				 cout<<"\nI dati sono stati modificati correttamente!\n\n";

	 	 	}
			
		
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
