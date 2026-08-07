#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(){
		//Declaracao de variaveis
		int vetor[100000];
		int parametroPesquisa;
		int i;
		
		//Inicializacao da aleatoriedade
		srand(time(NULL));
		
		//Construção do vetor
		for(i = 0; i < 100000; i++){
			vetor[i] = rand();
		}
		
		//Realização de pesquisas
		while(parametroPesquisa != -99){
			printf("Digite o parametro pesquisa: ");
			scanf("%d", &parametroPesquisa);
			
			for(i = 0; i <100000; i++){
				if(parametroPesquisa == vetor[i]) {
					printf("No indice %d\n", i);
					break; 	
				}
			}
		}
		
}
