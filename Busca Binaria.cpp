#include <stdio.h>

int main(){
	//Declaracao de variaveis
	int vetor[100000];
	int inicio;
	int meio;
	int fim;
	int parametroPesquisa;
	int contador;
	int i;
	
	//Construcao do vetor
	for(i=0; i < 100000; i++){
		vetor[i] = i;
	}
	
	//Realizacao de pesquisa
	while(parametroPesquisa != -99){
		printf("Digite o parametro pesquisa: ");
		scanf("%d", &parametroPesquisa);
		
		inicio = 0;
		fim = 99999;
		contador = 0;
		
		while(inicio <= fim){ //Pesquisa binária propriamente dita
			meio = ((inicio+fim) / 2);
			contador++;
			
			if(parametroPesquisa == vetor[meio]){
				printf("Na tentatica de numero %d\n", contador);
				break;
			}else if(parametroPesquisa < vetor[meio]) {
				fim = (meio - 1);
			}else {
				inicio = (meio + 1);
			}
		}
	}
	return 0;
}
