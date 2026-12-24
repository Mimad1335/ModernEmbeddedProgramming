/*Dieses Programm zeigt, wie Computer Variablen in Registern speichern und was im Arbeitsspeicher geschieht, wenn mann die Variable 
inkrementiert*/

int main(void){
	int volatile counter = 0;
	++counter;
	++counter;
	++counter;
	++counter;
	++counter;
	++counter;
	++counter;
	++counter;
	++counter;
	++counter;
	++counter;
	++counter;
	++counter;
	++counter;
	++counter;
	++counter;
	return 0;
}