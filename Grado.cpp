//Programa que implementa o percorrimento em um grafo

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

/////////////////////////////////////
//Declaracao de Constantes

#define QTD_VERTICES 500

//////////////////
//Funcao que cria o Grafo 

void construir(int matriz[QTD_VERTICES][QTD_VERTICES], int aleatorio) {
	int adjacencia = 0;
	int i = 0;
	int j = 0;
	
	char *leitor = (char *) malloc(sizeof(char));
	
	for(i = 0; i < (QTD_VERTICES - 1); i++) {
		for(j = (i+1); j < QTD_VERTICES; j++) {
			if(aleatorio){
				adjacencia = ((rand() % 10) == 0);
			}else {
				printf("Digite <s> se %d for adjacente ao %d = ", i, j);
				scanf("%s", leitor);
				adjacencia = (strcmp(leitor, "s") == 0);
			}
			matriz[i][j] = adjacencia;
			matriz[j][i] = adjacencia;
		}
	}
}

////////////////////
//Funcao recursiva que procura um caminho no grafo

int procurarPercursoRecursivo(int grafo[QTD_VERTICES][QTD_VERTICES], int visitado[QTD_VERTICES], 
								int inicio, 
								int fim) {
	
	int vizinho = 0;

	if (inicio == fim) {
		return 1;
	} 

	visitado[inicio] = 1;
	for(vizinho = 0 ; vizinho < QTD_VERTICES ; vizinho++) {
		if((grafo[inicio][vizinho]) && (! visitado[vizinho])) {
			if(procurarPercursoRecursivo(grafo, visitado, vizinho, fim)){
				printf("%d <- ", vizinho);
				return 1;
			}
		}
	}
	
	return 0;
}

////////////////////////
//Funcao que procura um caminho no grafo	

void procurarPercurso(int grafo[QTD_VERTICES][QTD_VERTICES], 
					int inicio, int fim){
	int i = 0;
	int visitado[QTD_VERTICES];
	
	for(i = 0 ; i < QTD_VERTICES ; i++) {
		visitado[i] = 0;
	}
	
	if(procurarPercursoRecursivo(grafo, visitado, inicio, fim)){
		printf("%d\n", inicio);
	}else{
		printf("NAO existe caminho entre %d e %d", inicio, fim);
		
	}
}

int main(){
	int matriz[QTD_VERTICES][QTD_VERTICES];
	
	time_t t;
	srand(time(&t));
	
	construir(matriz, 1);
	
	procurarPercurso(matriz, 0, 499);
}


