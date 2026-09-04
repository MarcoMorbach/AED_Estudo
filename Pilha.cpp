//Programa que implementa uma PILHA: Politica LIFO ou FILO
#include <stdio.h>
#include <stdlib.h>

//Declaracao da estrutura do no
struct no{
	int numero;
	struct no *proximo;
};

//PUSH
//Funcao que faz o PUSH de um no na Pilha
struct no *push(struct no*cabeca, int numero){
	
	//Criacao do novo no
	struct no *novoNo = (struct no *) malloc(sizeof(struct no));
	novoNo -> numero = numero;
	novoNo -> proximo = cabeca; // o novo no vai apontar para o proximo que é a cabeca velha, portanto, Vira a cabeca nova
	
	return novoNo;
}

//POP
//Funcao que remove um no da pilha

struct no *pop(struct no *cabeca){
	
	//Caso muito facil: pilha vazia
	if(cabeca == NULL){
		return cabeca;
	}
	
	//Caso Facil: Pilha nao vazia
	printf("%d\n", cabeca -> numero);
	struct no *limpa = cabeca;
	cabeca = cabeca -> proximo;
	free(limpa);
	return cabeca;
}

// Funcao de execucao do programa//
int main(){
	
	//Declaracao de variaveis
	struct no *cabeca = NULL;
	int i = 0;
	
	//Processamento
	for(i = 0; i < 1000000; i++){
		cabeca = push(cabeca, i);
	}
	for(i = 0; i < 1000000; i++){
		cabeca = pop(cabeca);
	}
	
	
}


