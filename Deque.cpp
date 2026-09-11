//Programa que Implementa um Deque

#include <stdio.h>
#include <stdlib.h>

//Declaracao das variaveis globais
int contador = 1;


//Modelagem da estrutura de dados
struct no{
	int numero;
	struct no *proximo;
};

// A fila de duas saídas que 
struct deque{
	struct no *filanormal;
	struct no *filapreferencial;
};

//Funcao que insere um no em uma fila especifica
struct no *inserir(struct no *fila, int numero){
	struct no *novoNo = (struct no *) malloc(sizeof(struct no));
	novoNo -> numero = numero;
	novoNo -> proximo = fila; //Ele faz com que o novono, ou seja, o proximo, aponte para onde a cabeca estava apontando.
	
	return novoNo;
}

//Funcao que remove o no de uma fila especifica
struct no *remover(struct no *fila){
	//Caso muito facil: Fila vazia
	if(fila == NULL){
		return NULL;
	}
	
	//Caso facil: Só tem um no na fila
	if(fila -> proximo == NULL){
		printf("%d\n", fila -> numero);
		free(fila);
		return NULL;
	}
	
	//Caso difil: tem mais de um no na fila
	struct no *penultimo = fila;
	while(penultimo -> proximo -> proximo != NULL){
		penultimo = penultimo -> proximo;
	}
	printf("%d\n", penultimo -> proximo -> numero);
	free(penultimo -> proximo);
	penultimo -> proximo = NULL; //ELE VIRA O ULTIMO, Por isso aponta para o NULL
	return fila;
}

//Funcao que realiza o atendimento

void atender(struct deque *cabeca){				
	//Caso muito facil: ambas as filas vazias
	if((cabeca -> filanormal == NULL) && (cabeca -> filapreferencial == NULL)){
		contador = 1;
		return;
	}
	
	//Caso facil: so tem normal
	if(cabeca -> filapreferencial == NULL){
		cabeca -> filanormal = remover(cabeca -> filanormal);
		contador = 1;
		return;
	}
	
	//Caso facil: so tem preferencial
	if(cabeca -> filanormal == NULL){
		cabeca -> filanormal = remover(cabeca -> filapreferencial);
		contador = 1;
		return;
	}
	
	//Caso dificl: tem em ambas as filas
	if((contador % 4) == 0){ 	//GARANTE A PROPORCAO de 3x1 para o atendimento
		cabeca -> filanormal = remover(cabeca -> filanormal);
	} else{
		cabeca -> filapreferencial = remover(cabeca -> filapreferencial);
	}
	contador++;
}

int main(){
	
	struct deque *cabeca = (struct deque*) malloc(sizeof(struct deque)); // Inicialização do deque
	cabeca -> filanormal = NULL;
	cabeca -> filapreferencial = NULL;
	
	atender(cabeca); // Forçando um atendimento a toa, com ninguem na fila
	int i = 0;
	for(i = 0; i < 10; i++){ /// Teste de fila normal
		cabeca -> filanormal = inserir(cabeca -> filanormal, i);
	}

	for(i = 1000; i < 1010; i++){ /// Teste de fila normal
		cabeca -> filapreferencial = inserir(cabeca -> filapreferencial, i);
		cabeca -> filanormal = inserir(cabeca -> filanormal, i);
	}
	for(i = 0; i < 20; i++){
		atender(cabeca);
	}
	
}
