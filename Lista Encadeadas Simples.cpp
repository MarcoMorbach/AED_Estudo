// Programa que Implementa uma Lista simplesmente Encadeada
#include <stdio.h>
#include <stdlib.h>

//Estrutura que modela o no da lista

struct no{
	int numero;
	struct no *proximo;
};

//Funcao que Insere um no na lista (DOIS CASOS)                  NAO ENTENDI NADA REVER
struct no *inserir(struct no *cabeca, int numero){
	
	//Criacao do novo No
	struct no *novoNo = (struct no *) malloc(sizeof(struct no)); 
	novoNo -> numero = numero;
	novoNo -> proximo = NULL;
	
	//Cenario facil : lista vazia
	if(cabeca == NULL){
		cabeca =novoNo;
		return cabeca;
		
	}
	
	//Cenario dificil: Lista NAO vazia
	struct no *ultimo = cabeca;
	while(ultimo -> proximo != NULL){
		ultimo = ultimo -> proximo;
	}
	ultimo -> proximo = novoNo;
	return cabeca;

}

//Funcao que exclui um no da lista (QUATRO CASOS)                NAO ENTENDI NADA REVER 
struct no *excluir(struct no *cabeca, int numero){
	
	//Cenario muito facil: LISTA VAZIA
	if(cabeca == NULL){
		return cabeca;
	}
	
	//Cenario facil: EXCLUIR O PRIMEIRO
	if(cabeca -> numero == numero){
		struct no *limpa = cabeca;
		cabeca = cabeca -> proximo;
		free(limpa);
		return cabeca;
	}
	
	//Procura do no ANTERIOR da lista  DIFICIL
	struct no *anterior  = cabeca;
	while((anterior -> proximo != NULL) && 			 //Não ACHEI! Parei no ultimo 
	(anterior -> proximo -> numero != numero)){ 	//ACHEI! E parei no anterior
		anterior = anterior -> proximo;
	}
	
	//Cenario dificil: não foi encontrado DIFICIL
	if(anterior -> proximo == NULL){
		return cabeca;
	}
	
	//Cenario dificil: excluir no meio ou no fim DIFICIL
	struct no *limpa = anterior -> proximo;
	anterior -> proximo = anterior -> proximo -> proximo;
	free(limpa);
	return cabeca;
	
}

void imprimir(struct no *cabeca){
	struct no *ponteiro = cabeca;
	while(ponteiro != NULL){
		printf("%d\n", ponteiro -> numero);
		ponteiro = ponteiro -> proximo;
	}
}


int main(){
	struct no *cabeca = NULL;
	
	//Primeiro teste 
	imprimir(cabeca);
	excluir(cabeca, 100);
	
	cabeca = inserir(cabeca,1);
	cabeca = inserir(cabeca,2);
	cabeca = inserir(cabeca,3);
	cabeca = inserir(cabeca,4);
	cabeca = inserir(cabeca,5);
	imprimir(cabeca);
	cabeca = excluir(cabeca,1);
	cabeca = excluir(cabeca,3);
	cabeca = excluir(cabeca,5);
	imprimir(cabeca);
	
	
	//Segundo teste ENTENDER
	int i;
	for(i = 0; i < 1000000; i++){
		cabeca = inserir(cabeca, i);
		printf("%d\n", i);
	}
}

