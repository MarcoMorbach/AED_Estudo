//Programa que Implementa uma FILA (Política FIFO)
#include <stdio.h>
#include <stdlib.h>

//Declaracao da estrutura do no
struct no{
	int numero;
	struct no *proximo;
};

//ENTRAR
//Funcao que faz a entrada de um no na Fila
struct no *entrar(struct no*cabeca, int numero){
	
	//Criacao do novo no
	struct no *novoNo = (struct no *) malloc(sizeof(struct no));
	novoNo -> numero = numero;
	novoNo -> proximo = cabeca; // o novo no vai apontar para o proximo que é a cabeca velha, portanto, Vira a cabeca nova no return
	
	return novoNo;
}

//SAIR
//Funcao que remove um no na lista
struct no *sair(struct no *cabeca){
	
	//Caso Facil fila vazia
	if(cabeca == NULL){
		return cabeca;
	}
	
	// caso medio: so tem um unico no na fila
	if(cabeca -> proximo == NULL){
		printf("%d\n", cabeca -> numero);
		free(cabeca);
		return NULL;
	}
	
	//Caso Dificil: Fila com mais de um nó na FILA
	struct no *penultimo = cabeca; // Ponteiro que para no penultimo da fila
	while(penultimo -> proximo -> proximo != NULL){
		penultimo = penultimo -> proximo;
	}
	printf("%d\n", penultimo -> proximo -> numero);
	free(penultimo -> proximo);
	penultimo -> proximo = NULL;
	return cabeca;
	
}

// Funcao de execucao do programa//
int main(){
	
	//Declaracao de variaveis
	struct no *cabeca = NULL;
	int i = 0;
	
	//Processamento
	for(i = 0; i < 100000; i++){
		cabeca	 = entrar(cabeca, i);
	}
	for(i = 0; i < 100000; i++){
		cabeca = sair(cabeca);
	}
	
	
}
