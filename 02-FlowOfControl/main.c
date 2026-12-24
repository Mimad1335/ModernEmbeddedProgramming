/*Dieses Programm zeigt, wie man Schleifen und IF-Anweisungen in C verwendet*/

int main(void){
	
	int volatile counter = 0;
	
	while(counter < 21){
		++counter;
		
		if((counter & 1) != 0){
			/*tue etwas*/
		}
		else{
			/*tue etwas anderes*/
		}
	}
	
	return 0;
}