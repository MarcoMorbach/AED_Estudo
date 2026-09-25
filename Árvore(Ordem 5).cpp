//Programa que implementa uma árvore

#include <stdio.h>
#include <time.h>
#include <stdlib.h>
#include <string.h>

//Decalracao de estruturas

struct no {
	int numero;
	struct no *filho1;
	struct no *filho2;
	struct no *filho3;
	struct no *filho4;
	struct no *filho5;
};


//Funcao que insere um no na arvore

struct no *inserir(struct no *raiz, int numero){	//Essa funcao é recursiva

	//cenario facil: arvore vaiza
	
	if(raiz == NULL){
		struct no *folha((struct no *) malloc(sizeof(struct no)));
		folha -> numero = numero;
		folha -> filho1 = NULL;
		folha -> filho2 = NULL;
		folha -> filho3 = NULL;
		folha -> filho4 = NULL;
		folha -> filho5 = NULL;
		return folha; 			// NESSE CASO UMA FOLHA SE COMPORTA COMO RAIZ, POIS NÂO TEM FILHOS
	}
	
	//Cenario dificil: arvore NAO vazia
	int sorteio = (1+(rand() % 5));
	
	if(sorteio == 1){
		raiz -> filho1 = inserir(raiz -> filho1, numero);		//ENTENDER A RECURSÂO, FUNCAO QUE VOLTA NELA MESMA, ENTENDER DE VERDADE, É A BASE DO ENTENDIMENTO DA ARVORE
	}else if(sorteio == 2){
		raiz -> filho2 = inserir(raiz -> filho2, numero);
	}else if(sorteio == 3){
		raiz -> filho3 = inserir(raiz -> filho3, numero);
	}else if(sorteio == 4){
		raiz -> filho4 = inserir(raiz -> filho4, numero);
	}else if(sorteio == 5){
		raiz -> filho5 = inserir(raiz -> filho5, numero);
	}
	return raiz;
	
}

//Funcao que imprimi a arvore na tela

void imprimir(struct no *raiz, char *indentacao){		//ESTUDAR SOBRE A FUNCAO DE IMPRIMIR
	
	if(raiz == NULL) return;
	
	printf("%s%d\n",indentacao, raiz -> numero);
	
	char *temp = (char *) malloc (1024 *sizeof(char));
	strcpy(temp, indentacao);
	strcat(temp, "---");	
	
	imprimir(raiz -> filho1, temp);
	imprimir(raiz -> filho2, temp);
	imprimir(raiz -> filho3, temp);
	imprimir(raiz -> filho4, temp);
	imprimir(raiz -> filho5, temp);	
}

//Funcao principal de execucao do programa

int main(){
	//Declaracao de variaveis
	struct no *raiz = NULL;
	int i;
	
	//Inicializacao da aleatoriedade
	time_t t;
	srand(time(&t));
	
	//Insercao de nos na arvore
	for(i = 0; i < 200000000; i++){
		raiz = inserir(raiz,i);
	}
	
	//Impressao da arvore
	char *indentacao = (char *) malloc (1024 *sizeof(char));
	strcpy(indentacao, "");
	imprimir(raiz, indentacao);
}
