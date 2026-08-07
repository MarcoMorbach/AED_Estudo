#include <stdio.h>

int main(){
	
	// Declaracao de variaveis
	int vetor[10];
	int i;
	int j;
	int temp;
	
	//Entrada de dados
	for(int i = 0; i < 10; i++){
		printf("Digite o valor do indice %d: ", i);
		scanf("%d", &vetor[i]);
	}
	
	//Processamento 
	for(i = 0; i < 9; i++){ //A variavel i navega do promeiro ao penultimo
		for(j = (i + 1); j < 10; j++){ // A variavel j navega do proximo ao ultimo
			if(vetor[i] > vetor[j]){
				temp = vetor[i];
				vetor[i] = vetor[j];
				vetor[j] = temp;
			}
		}
	}
	
	//Saida de dados
	for(i = 0; i < 10; i++){
		printf("%d\n", vetor[i]);
	}
	
	
	return 0;
}
