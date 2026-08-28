// Programa que implementa uma lista circular de encadeamento simples

#include <stdio.h>
#include <stdlib.h>

// Modelagem da estrutura
struct no{
	int numero;
	struct no *proximo;
};


//Funcao que insere um no na lista
//

struct no *inserir(struct no *cabeca, int numero){
	//Criacao de um novo no
	struct no *novoNo = (struct no *) malloc(sizeof(struct no)); // Cria uma variavel novoNo = Tipo de memoria do novo no a ser criada  E  malloc = alocacao de memoria com o tamanho de um struct no
	novoNo -> numero = numero;
	novoNo -> proximo = NULL;
	
	//Caso Facil: Lista vazia
	if(cabeca == NULL){
		cabeca = novoNo;
		cabeca -> proximo = cabeca; 		//CIRCULAR: O ultimo sempre retorna pra cabeca
		return cabeca;
	}
	
	//Caso dificil: Lista NAO vazia
	struct no *ultimo = cabeca;
	while(ultimo -> proximo != cabeca){
		ultimo = ultimo -> proximo;
	}
	
	ultimo -> proximo = novoNo;
	novoNo -> proximo = cabeca;
	return cabeca;
	
}

// Funcao que exclui um no da Lista
//

struct no *excluir(struct no *cabeca, int numero){
	//Caso Muito facil: Lista Vazia
	if(cabeca == NULL){
		return NULL;
	}
	
	//Caso Facil: Excluir o unico 
	if((cabeca -> numero == numero) && (cabeca -> proximo == cabeca)){
		free(cabeca);
		return NULL;
	}
	
	//Caso Dificil: Excluir o primeiro
	if(cabeca -> numero == numero){
		struct no *ultimo = cabeca;
		while(ultimo -> proximo != cabeca){
			ultimo = ultimo -> proximo;
	
		}
		cabeca = cabeca -> proximo;
		free(ultimo -> proximo);
		ultimo -> proximo = cabeca;
		return cabeca;
	}
	
	//Caso MUITO dificil: Excluir o ultimo ou no meio			// ESTUDAR
	struct no *anterior = cabeca;
	while(anterior -> proximo != cabeca && anterior -> proximo -> numero != numero){	// ESTUDAR ESSA LINHA    // A LISTA ACABOU // NAO ACHEI
		anterior = anterior -> proximo;
	}
	if(anterior -> proximo == cabeca){
		return cabeca;
	}
	
	struct no *limpa = anterior -> proximo;
	anterior -> proximo = anterior -> proximo -> proximo;
	free(limpa);
	return cabeca;
	
}

//Funcao que imprime a lista			//NAO ENTENDI

void imprimir(struct no *cabeca){
	if(cabeca == NULL){
		return;
	}
	struct no *ponteiro = cabeca;
	do{
		printf("%d\n", ponteiro -> numero);
		ponteiro = ponteiro -> proximo;
	} while (ponteiro != cabeca);
	
}

////Funcao principal de execucao do programa//////////

int main(){
	
	struct no *cabeca = NULL; // Declaracao da cabeca da lista
	
	
	// Primeiro Teste
	imprimir(cabeca);
	cabeca = excluir(cabeca, 0);
	
	cabeca = inserir(cabeca, 1);
	cabeca = inserir(cabeca, 2);
	cabeca = inserir(cabeca, 3);
	cabeca = inserir(cabeca, 4);
	cabeca = inserir(cabeca, 5);
	imprimir(cabeca);
	
	cabeca = excluir(cabeca, 1);
	cabeca = excluir(cabeca, 3);
	cabeca = excluir(cabeca, 5);
	imprimir(cabeca);
	
	cabeca = excluir(cabeca, 0);
	cabeca = excluir(cabeca, 2);
	cabeca = excluir(cabeca, 4);
	imprimir(cabeca);
	
	
	

	
}
