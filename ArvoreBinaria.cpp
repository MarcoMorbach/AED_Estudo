//Programa que implementa uma arvore binaria
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

//Declaracao da estrutura do no

struct no {
	int numero;
	struct no *esquerda;
	struct no *direita;
};

struct no *inserir(struct no *raiz, int numero) {
	
	//caso facil: Arvore vazia
	if(raiz == NULL){
		
		//Criacao do novo no
		struct no *novoNo = (struct no *) malloc(sizeof(struct no));
		novoNo -> numero = numero;
		novoNo -> esquerda = NULL;
		novoNo -> direita = NULL;
		
		return novoNo;
	}

	//caso dificil: Arvore nao vazia
	int sorteio = (rand() % 2);
	if(sorteio){
		raiz -> esquerda = inserir(raiz -> esquerda, numero);
	}else{
		raiz -> direita = inserir(raiz -> direita, numero);
	}
	
	return raiz;
}

//ENTENDER TODAS AS TRAVESSIAS NAO ENTENDI

//Travessia Pre Ordem - RAIZ ESQUERDA DIREITA
void navegarPreOrdem(struct no *raiz){
	
	if(raiz == NULL) return; //Proteçao da folha
	
	printf("%d", raiz -> numero);
	navegarPreOrdem(raiz -> esquerda);
	navegarPreOrdem(raiz -> direita);
	
}

//Travessia Em Ordem - ESQUERDA RAIZ DIREITA
void navegarEmOrdem(struct no *raiz){
	
	if(raiz == NULL) return; //Proteçao da folha
	
	navegarEmOrdem(raiz -> esquerda);
	printf("%d", raiz -> numero);
	navegarEmOrdem(raiz -> direita);
	
}

//Travessia Pos Ordem - ESQUERDA DIREITA RAIZ 	
void navegarPosOrdem(struct no *raiz){
	
	if(raiz == NULL) return; //Proteçao da folha
	
	navegarPosOrdem(raiz -> esquerda);
	navegarPosOrdem(raiz -> direita);
	printf("%d", raiz -> numero);

	
}

int main(){
	//Declaracao de variaveis
	struct no *raiz = NULL;
	int i = 0;
	
	//Inicializando a aleatoriedade
	time_t t;
	srand(time(&t));
	
	//Inclusao de nos na arvore
	for(i = 0; i < 10; i++){
		raiz = inserir(raiz, i);
	}
	
	//Navegacoes
	printf("Pre-Ordem\n");
	navegarPreOrdem(raiz);
	printf("\n");
	printf("\n");
	printf("Em-Ordem\n");
	navegarEmOrdem(raiz);
	printf("\n");
	printf("\n");
	printf("Pos-Ordem\n");
	navegarPosOrdem(raiz);
	printf("\n");
	printf("\n");
}
