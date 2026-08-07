#include <stdio.h>

int main(){
	
	// Declaracao de variaveis
	int vetor[10];
	int i;
	int j;
	int temp;
	int continuar;
	
	//Entrada de dados
	for(int i = 0; i < 10; i++){
		printf("Digite o valor do indice %d: ", i);
		scanf("%d", &vetor[i]);
	}
	
	continuar = 1;
	while(continuar){
		continuar = 0;
		
		for(i = 0; i < 9; i++){ // Tem que ser n - 1 pois o ultimo não vai ser comparado com ninguem
			if(vetor[i] > vetor[i + 1]){
			temp = vetor[i];
			vetor[i] = vetor[i + 1];
			vetor[i + 1] = temp;
			continuar = 1;
		}
	}
}
	//Saida de dados
	for(i = 0; i < 10; i++){
		printf("%d\n", vetor[i]);
	}
	
	return 0;
}
