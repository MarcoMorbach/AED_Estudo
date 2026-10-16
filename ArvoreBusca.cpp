//Progama que implementa uma arvore de busca: DIFERENTE DA ARVORE BINARIA ELE E ORDENADO COM ALGUMAS CONDICOES; O(log N)
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

//Declaracao da estrutura do no

struct no{
	struct no *esquerda;
	struct no *direita;
	int numero;
};

//Funcao que insere um no na arvore
struct no *inserir(struct no *raiz, int numero){
	
	//caso facil: Raiz nula
	if(raiz == NULL){
		struct no *novoNo = (struct no *) malloc(sizeof(struct no));
		novoNo -> numero = numero;
		novoNo -> esquerda = NULL;
		novoNo -> direita = NULL;
		
		return novoNo;
	}
	
	//caso difil: Raiz nao nula e nao vazia 
	if(numero < raiz -> numero){
		raiz -> esquerda = inserir(raiz -> esquerda, numero);
	}else{
		raiz -> direita = inserir(raiz -> direita, numero);
	}
	
	return raiz;
}

//Funcao que procura um numero na arvore

int contador = 0;

void procurar (struct no *raiz, int numero){
	//Caso muito facil: Arvore vazia
	if(raiz == NULL){
		printf("Nao achou o numero\n");
		contador = 0;
		return;
	}
	
	//Caso facil: O numero procurado esta na raiz
	if(numero == raiz -> numero){
		printf("O numero e %d. Em %d tentativas", raiz -> numero, contador);
		contador = 0;
		return;
	}
	
	//caso dificil: o numero NAO esta na raiz
	contador++;
	if(numero < raiz -> numero){
		procurar(raiz -> esquerda, numero);
	}else{
		procurar(raiz -> direita, numero);
	}
	
}

//Funcao que navega EM ORDEM
void navegarEmOrdem(struct no *raiz){
	if(raiz == NULL) return; //Proteçao da folha
	
	//O RETURN VOLTA NA FUNCAO DE CIMA POR QUE E UMA FUNCAO DENTRO DE UMA FUNCAO
	//MUITO IMPORTANTE LEMBRAR DO RETURN E DE ONDE ELE VOLTA  ----- IMPORTANTE 
	navegarEmOrdem(raiz -> esquerda); 
	printf("%d", raiz -> numero);
	navegarEmOrdem(raiz -> direita);
	
}

//Funcao principal de execucao do programa
int main(){
	//Declaracao de variaveis
	struct no *raiz = NULL;
	int i = 0;
	int numero = 0;
	
	//inicializacao da aleatoriedade
	time_t t;
	srand(time(&t));		//PSEUDO ALEATORIO ESTUDAR O PQ DEPOIS
	
	int quantidade = 1000000;
	for(i = 0; i < quantidade; i++){
		raiz = inserir(raiz, (( quantidade * rand() % (quantidade - 1))));
	}
	
	//Realizacao de buscas
	do{
		printf("\nDigite um numero: ");
		scanf("%d", &numero);
		procurar(raiz, numero);
	}while(numero != -99);
	
	//Impressao Ordenada
	navegarEmOrdem(raiz);
	
}


